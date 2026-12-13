#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10

int main(void) {
    SetConsoleOutputCP(65001); // UTF-8 для вывода в консоль
SetConsoleCP(65001);       // UTF-8 для ввода с клавиатуры
    int arr[SIZE];
    int min, max, sum;

    // Ініціалізація генератора псевдовипадкових чисел поточному часу
    srand((unsigned int)time(NULL));

    // Заповнення масиву випадковими числами в діапазоні 100..200 включно
    for (int i = 0; i < SIZE; i++) {
        arr[i] = 100 + rand() % 101;
    }
    // Початковими значеннями мінімуму і максимуму беремо перший елемент масиву
    min = arr[0];
    max = arr[0];

    // Перебираємо решту елементів та оновлюємо min і max за потреби
    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    // Обчислюємо суму найбільшого і найменшого елементів
    sum = min + max;

    // Виводимо згенерований масив, знайдені межі та їхню суму
    printf("Елементи масиву:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nМінімальний елемент: %d\n", min);
    printf("Максимальний елемент: %d\n", max);
    printf("Сума min і max: %d\n", sum);

    return 0;
}
