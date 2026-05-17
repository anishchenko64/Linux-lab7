#include <stdio.h>
#include <stdlib.h>

#define PAGE 20

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Використання: %s <файл> [файл2...]\n", argv[0]);
        return 1;
    }

    for (int i = 1; i < argc; i++) {
        FILE *fp = fopen(argv[i], "r");
        if (!fp) { perror(argv[i]); continue; }

        char line[1024];
        int count = 0;
        while (fgets(line, sizeof(line), fp)) {
            printf("%s", line);
            count++;
            if (count % PAGE == 0) {
                printf("-- Натисніть Enter для продовження --");
                getchar();
            }
        }
        fclose(fp);
    }
    return 0;
}
