#include <math.h>
#include <stdio.h>
#include <windows.h>

// Функція приймає x типу double та повертає результат залежно від значення x
double calcValue(double x) {
    // Якщо x більше 10.5 — повертаємо x + 2
    if (x > 10.5) {
        return x + 2.0;
    }
    // Якщо x менше -20.3 — повертаємо модуль числа x (|x|)
    else if (x < -20.3) {
        return fabs(x);
    }
    // В усіх інших випадках (-20.3 <= x <= 10.5) повертаємо 3.14159
    else {
        return 3.14159;
    }
}

int main(void) {
    // Включаем кодировку UTF-8 для корректного вывода и ввода кириллицы в консоли Windows
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    double x;

    // Зчитуємо значення x з консолі
    printf("Введіть значення x: ");
    if (scanf("%lf", &x) != 1) {
        printf("Помилка вводу даних!\n");
        return 1;
    }

    // Виводимо результат обчислення функції
    printf("Результат для x = %.2lf: %.5f\n", x, calcValue(x));

    return 0;
}
