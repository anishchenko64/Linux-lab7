#include <stdio.h>
#include <dirent.h>
#include <sys/stat.h>
#include <string.h>

int main() {
    DIR *dir = opendir(".");
    if (!dir) { perror("opendir"); return 1; }

    struct dirent *entry;
    while ((entry = readdir(dir))) {
        if (!strstr(entry->d_name, ".c")) continue;

        struct stat st;
        if (stat(entry->d_name, &st) < 0) continue;

        printf("Файл: %s\n", entry->d_name);
        printf("Надати право читання іншим? (y/n): ");

        char ans;
        scanf(" %c", &ans);
        if (ans == 'y' || ans == 'Y') {
            chmod(entry->d_name, st.st_mode | S_IROTH);
            printf("Право читання надано.\n\n");
        } else {
            printf("Пропущено.\n\n");
        }
    }
    closedir(dir);
    return 0;
}
