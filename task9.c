#include <stdio.h>
#include <time.h>
#include <math.h>

int main() {
    struct timespec start, end;

    clock_gettime(CLOCK_MONOTONIC, &start);

    // Фрагмент коду для вимірювання
    double sum = 0;
    for (int i = 0; i < 10000000; i++)
        sum += sqrt((double)i);

    clock_gettime(CLOCK_MONOTONIC, &end);

    long ms = (end.tv_sec - start.tv_sec) * 1000 +
              (end.tv_nsec - start.tv_nsec) / 1000000;

    printf("Результат: %f\n", sum);
    printf("Час виконання: %ld мс\n", ms);
    return 0;
}
