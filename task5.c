#include <stdio.h>
#include <dirent.h>
#include <sys/stat.h>
#include <string.h>

void list_all(const char *path, int depth) {
    DIR *dir = opendir(path);
    if (!dir) return;

    struct dirent *entry;
    while ((entry = readdir(dir))) {
        if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0)
            continue;

        char fullpath[1024];
        snprintf(fullpath, sizeof(fullpath), "%s/%s", path, entry->d_name);

        for (int i = 0; i < depth; i++) printf("  ");
        printf("%s\n", entry->d_name);

        struct stat st;
        if (stat(fullpath, &st) == 0 && S_ISDIR(st.st_mode))
            list_all(fullpath, depth + 1);
    }
    closedir(dir);
}

int main() {
    printf("Список файлів у поточному каталозі:\n");
    list_all(".", 0);
    return 0;
}
