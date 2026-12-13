#include <stdio.h>
#include <windows.h>

int main(void) {
    // Включаем кодировку UTF-8 для корректного вывода и ввода кириллицы в консоли Windows
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float a, b, c, max;

    // Зчитуємо три дійсні числа типу float з консолі
    printf("Введіть три числа типу float: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3) {
        printf("Помилка вводу даних!\n");
        return 1;
    }

    // Припускаємо, що перше число найбільше
    max = a;

    // Порівнюємо поточний максимум із другим числом
    if (b > max) {
        max = b;
    }

    // Порівнюємо поточний максимум із третім числом
    if (c > max) {
        max = c;
    }

    // Виводимо найбільше значення
    printf("Найбільше значення: %.2f\n", max);

    return 0;
}
