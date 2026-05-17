CC = gcc
CFLAGS = -Wall -Wextra

all: task1 task2 task3 task4 task5 task6 task7 task8 task9 task10 task_var1

task1: task1.c
	$(CC) $(CFLAGS) task1.c -o task1

task2: task2.c
	$(CC) $(CFLAGS) task2.c -o task2

task3: task3.c
	$(CC) $(CFLAGS) task3.c -o task3

task4: task4.c
	$(CC) $(CFLAGS) task4.c -o task4

task5: task5.c
	$(CC) $(CFLAGS) task5.c -o task5

task6: task6.c
	$(CC) $(CFLAGS) task6.c -o task6

task7: task7.c
	$(CC) $(CFLAGS) task7.c -o task7

task8: task8.c
	$(CC) $(CFLAGS) task8.c -o task8

task9: task9.c
	$(CC) $(CFLAGS) task9.c -o task9 -lm

task10: task10.c
	$(CC) $(CFLAGS) task10.c -o task10

task_var1: task_var1.c
	$(CC) $(CFLAGS) task_var1.c -o task_var1

clean:
	rm -f task1 task2 task3 task4 task5 task6 task7 task8 task9 task10 task_var1

.PHONY: all clean
