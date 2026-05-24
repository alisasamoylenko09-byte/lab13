#include <stdio.h>
#include <stdbool.h>

// Рекурсивна функція для обчислення суми арифметичної прогресії
double sum_ap(double a1, double d, int n) {
    // Базовий випадок (умова виходу з рекурсії)
    if (n == 1)
        return a1;
    // Рекурсивний крок: додаємо математично порахований n-й елемент
    return sum_ap(a1, d, n - 1) + (a1 + (n - 1) * d);
}


int numbers[] = {2, 3, 5, 7, 11, 13};
int size = 6;

// Рекурсивна функція для пошуку кількості добутків, кратних 10
int count_products(int index, long long current_product, int count_chosen) {
    // Базовий випадок: коли розглянули всі числа з масиву
    if (index == size) {
        if (count_chosen >= 2 && current_product % 10 == 0) {
            return 1; 
        }
        return 0;
    }

    int count1 = count_products(index + 1, current_product, count_chosen);

    int count2 = count_products(index + 1, current_product * numbers[index], count_chosen + 1);

    return count1 + count2;
}


int main() {
    int choice;

    do {
        printf("\n==================================================\n");
        printf("           Виконання програм з рекурсією           \n");
        printf("==================================================\n");
        printf("1. Завдання 1: Сума n членів арифметичної прогресії\n");
        printf("2. Завдання 2: Кількість добутків, кратних 10\n");
        printf("0. Вихід з програми\n");
        printf("--------------------------------------------------\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);
        printf("--------------------------------------------------\n");

        switch (choice) {
            case 1: {
                double a1, d;
                int n;

                printf("[Завдання 1] Обчислення суми арифметичної прогресії\n");
                printf("Введіть перший член прогресії (a1): ");
                scanf("%lf", &a1);
                printf("Введіть різницю прогресії (d): ");
                scanf("%lf", &d);
                printf("Введіть кількість членів (n): ");
                scanf("%d", &n);

                if (n <= 0) {
                    printf("Помилка: n повинно бути більше 0!\n");
                } else {
                    double result = sum_ap(a1, d, n);
                    printf("\nРезультат (рекурсія): Сума %d членів = %.2f\n", n, result);

                   
                    double check = (double)n / 2.0 * (2 * a1 + (n - 1) * d);
                    printf("Перевірка (за формулою):               = %.2f\n", check);
                }
                break;
            }
            case 2: {
                printf("[Завдання 2] Пошук добутків, кратних 10\n");
                printf("Задані числа: 2, 3, 5, 7, 11, 13\n");
                
                int result = count_products(0, 1, 0);
                
                printf("\nРезультат (рекурсія): Кількість добутків = %d\n", result);
                break;
            }
            case 0:
                printf("Завершення програми...\n");
                break;
            default:
                printf("Некоректний вибір! Спробуйте ще раз.\n");
        }

    } while (choice != 0); 

    return 0;
}