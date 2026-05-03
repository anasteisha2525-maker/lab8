#include <stdio.h>

// Функція введення масиву (через вказівник)
void inputArray(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", (a + i));
    }
}

// Функція виводу масиву
void outputArray(int *a, int n) {
    printf("Масив: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

// Функція підрахунку непарних елементів
int countOdd(int *a, int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(a + i) % 2 != 0) {
            count++;
        }
    }
    return count;
}

int main() {
    int n, choice;
    int a[100];

    do {
        printf("\n--- Меню ---\n");
        printf("1. Ввести масив\n");
        printf("2. Вивести масив\n");
        printf("3. Кількість непарних\n");
        printf("0. Вихід\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Введіть n: ");
                scanf("%d", &n);
                inputArray(a, n);
                break;

            case 2:
                outputArray(a, n);
                break;

            case 3:
                printf("Непарних елементів: %d\n", countOdd(a, n));
                break;

            case 0:
                printf("Вихід...\n");
                break;

            default:
                printf("Невірний вибір!\n");
        }

    } while (choice != 0);

    return 0;
}