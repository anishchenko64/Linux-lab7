#include <stdio.h>
#include <dirent.h>
#include <sys/stat.h>
#include <string.h>

int main() {
    DIR *dir = opendir(".");
    if (!dir) { perror("opendir"); return 1; }

    struct dirent *entry;
    while ((entry = readdir(dir))) {
        if (entry->d_name[0] == '.') continue;

        struct stat st;
        if (stat(entry->d_name, &st) < 0) continue;
        if (S_ISDIR(st.st_mode)) continue;

        printf("Видалити '%s'? (y/n): ", entry->d_name);
        char ans;
        scanf(" %c", &ans);
        if (ans == 'y' || ans == 'Y') {
            if (remove(entry->d_name) == 0)
                printf("Видалено.\n");
            else
                perror("remove");
        }
    }
    closedir(dir);
    return 0;
}
