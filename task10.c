#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand((unsigned)time(NULL));

    printf("(a) Випадкові числа від 0.0 до 1.0:\n");
    for (int i = 0; i < 5; i++) {
        double r = (double)rand() / RAND_MAX;
        printf("  %.6f\n", r);
    }

    double n = 100.0;
    printf("\n(b) Випадкові числа від 0.0 до %.1f:\n", n);
    for (int i = 0; i < 5; i++) {
        double r = ((double)rand() / RAND_MAX) * n;
        printf("  %.6f\n", r);
    }

    return 0;
}
