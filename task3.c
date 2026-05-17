#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Використання: %s <слово> <файл>\n", argv[0]);
        return 1;
    }

    FILE *fp = fopen(argv[2], "r");
    if (!fp) {
        perror("fopen");
        return 1;
    }

    char line[1024];
    int linenum = 0;
    while (fgets(line, sizeof(line), fp)) {
        linenum++;
        if (strstr(line, argv[1]))
            printf("%d: %s", linenum, line);
    }

    fclose(fp);
    return 0;
}
