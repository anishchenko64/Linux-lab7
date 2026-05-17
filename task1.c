#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp = popen("who | more", "r");
    if (!fp) {
        perror("popen");
        return 1;
    }

    char buf[256];
    while (fgets(buf, sizeof(buf), fp)) {
        printf("%s", buf);
    }

    pclose(fp);
    return 0;
}
