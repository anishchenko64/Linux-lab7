# Лабораторна робота 7

Варіант 1

## Структура проєкту

- `task1.c` — popen: передача виводу who до more
- `task2.c` — імітація ls -l
- `task3.c` — імітація grep
- `task4.c` — імітація more
- `task5.c` — рекурсивний список файлів
- `task6.c` — список підкаталогів в алфавітному порядку
- `task7.c` — надання прав читання до .c файлів
- `task8.c` — інтерактивне видалення файлів
- `task9.c` — вимірювання часу виконання в мс
- `task10.c` — генерація випадкових чисел з плаваючою точкою
- `task_var1.c` — варіант 1: ієрархія директорій
- `Makefile` — автоматизація компіляції

## Компіляція

```bash
make
```

## Завдання 1 — popen

```bash
./task1
```

![task1](screenshots/task1.png)

## Завдання 2 — ls -l

```bash
./task2
```

![task2](screenshots/task2.png)

## Завдання 3 — grep

```bash
echo "hello world" > test.txt
echo "foo bar" >> test.txt
./task3 hello test.txt
```

![task3](screenshots/task3.png)

## Завдання 4 — more

```bash
./task4 task1.c
```

![task4](screenshots/task4.png)

## Завдання 5 — рекурсивний ls

```bash
./task5
```

![task5](screenshots/task5.png)

## Завдання 6 — підкаталоги

```bash
./task6
```

![task6](screenshots/task6.png)

## Завдання 7 — права доступу

```bash
./task7
```

![task7](screenshots/task7.png)

## Завдання 8 — видалення файлів

```bash
./task8
```

![task8](screenshots/task8.png)

## Завдання 9 — час виконання

```bash
./task9
```

![task9](screenshots/task9.png)

## Завдання 10 — випадкові числа

```bash
./task10
```

![task10](screenshots/task10.png)

## Варіант 1 — Ієрархія директорій

```bash
./task_var1
```

![task_var1_1](screenshots/task_var1_1.png)
![task_var1_2](screenshots/task_var1_2.png)
