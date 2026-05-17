#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <sys/stat.h>
#include <string.h>
#include <unistd.h>

#define MAX_INODES 100000

ino_t visited[MAX_INODES];
int visited_count = 0;

int already_visited(ino_t ino) {
    for (int i = 0; i < visited_count; i++)
        if (visited[i] == ino) return 1;
    return 0;
}

void add_visited(ino_t ino) {
    if (visited_count < MAX_INODES)
        visited[visited_count++] = ino;
}

void print_tree(const char *path, int depth) {
    struct stat st;
    if (lstat(path, &st) < 0) return;

    if (S_ISDIR(st.st_mode)) {
        if (already_visited(st.st_ino)) {
            for (int i = 0; i < depth; i++) printf("  ");
            printf("[циклічне посилання, пропускаємо]\n");
            return;
        }
        add_visited(st.st_ino);
    }

    DIR *dir = opendir(path);
    if (!dir) return;

    struct dirent *entry;
    while ((entry = readdir(dir))) {
        if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0)
            continue;

        char fullpath[2048];
        snprintf(fullpath, sizeof(fullpath), "%s/%s", path, entry->d_name);

        struct stat est;
        if (lstat(fullpath, &est) < 0) continue;

        for (int i = 0; i < depth; i++) printf("  ");

        if (S_ISLNK(est.st_mode)) {
            char target[1024] = {0};
            readlink(fullpath, target, sizeof(target) - 1);
            printf("[symlink] %s -> %s\n", entry->d_name, target);
        } else if (S_ISDIR(est.st_mode)) {
            printf("[dir] %s\n", entry->d_name);
            print_tree(fullpath, depth + 1);
        } else {
            printf("%s\n", entry->d_name);
        }
    }
    closedir(dir);
}

int main() {
    const char *home = getenv("HOME");
    if (!home) home = ".";

    printf("=== Ієрархія директорій користувача ===\n");
    printf("Корінь: %s\n\n", home);

    print_tree(home, 0);
    return 0;
}
