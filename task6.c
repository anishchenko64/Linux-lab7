#include <stdio.h>
#include <dirent.h>
#include <sys/stat.h>
#include <string.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    return strcmp(*(const char **)a, *(const char **)b);
}

int main() {
    DIR *dir = opendir(".");
    if (!dir) { perror("opendir"); return 1; }

    char *dirs[1024];
    int count = 0;

    struct dirent *entry;
    while ((entry = readdir(dir))) {
        if (entry->d_name[0] == '.') continue;
        struct stat st;
        if (stat(entry->d_name, &st) == 0 && S_ISDIR(st.st_mode))
            dirs[count++] = strdup(entry->d_name);
    }
    closedir(dir);

    qsort(dirs, count, sizeof(char*), cmp);

    printf("Підкаталоги (алфавітний порядок):\n");
    for (int i = 0; i < count; i++) {
        printf("  %s\n", dirs[i]);
        free(dirs[i]);
    }
    return 0;
}
