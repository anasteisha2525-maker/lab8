#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void inputSize(int *n);
void generateArray(int *a, int n);
void printArray(int *a, int n);
int findMin(int *a, int n);
int sumBetweenNegatives(int *a, int n);
// головне меню
void menu() {
    int *a = NULL;   // вказівник на масив
    int n = 0;       // розмір масиву
    int choice;      // вибір меню

    do {
        printf("\n===== МЕНЮ =====\n");
        printf("1. Ввести розмір масиву\n");
        printf("2. Згенерувати масив [-100;100]\n");
        printf("3. Вивести масив\n");
        printf("4. Мінімальний елемент\n");
        printf("5. Сума між першим і другим від’ємними\n");
        printf("0. Вихід\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);

        switch (choice) {
            // введення розміру масиву
            case 1:
                inputSize(&n);
                // якщо масив вже був очищаємо пам’ять
                free(a);
                // виділяємо нову пам’ять під масив
                a = (int*)malloc(n * sizeof(int));
                break;

            // генерація масиву випадковими числами
            case 2:
                if (a == NULL) {
                    printf("Спочатку введіть розмір!\n");
                } else {
                    generateArray(a, n);
                }
                break;

            // вивід масиву
            case 3:
                if (a == NULL) {
                    printf("Масив порожній!\n");
                } else {
                    printArray(a, n);
                }
                break;

            case 4:
                if (a == NULL) {
                    printf("Масив порожній!\n");
                } else {
                    printf("Мінімальний елемент: %d\n", findMin(a, n));
                }
                break;

            case 5:
                if (a == NULL) {
                    printf("Масив порожній!\n");
                } else {
                    printf("Сума між першими двома від’ємними: %d\n",
                           sumBetweenNegatives(a, n));
                }
                break;

            case 0:
                printf("Вихід...\n");
                break;

            default:
                printf("Невірний вибір!\n");
        }

    } while (choice != 0); // зациклене меню
  
    free(a);
}
// виклик меню
int main() {
    menu();
    return 0;
}
// введення розміру масиву (через вказівник)
void inputSize(int *n) {
    do {
        printf("Введіть n (>0): ");
        scanf("%d", n);
    } while (*n <= 0);
}
// генерація масиву випадковими числами [-100;100]
void generateArray(int *a, int n) {
    srand(time(NULL));

    for (int i = 0; i < n; i++) {
        *(a + i) = rand() % 201 - 100; 
    }
}
void printArray(int *a, int n) {
    printf("Масив: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }

    printf("\n");
}
int findMin(int *a, int n) {
    int min = *a;

    for (int i = 1; i < n; i++) {
        if (*(a + i) < min)
            min = *(a + i);
    }

    return min;
}

// сума елементів між першим і другим від’ємними
int sumBetweenNegatives(int *a, int n) {
    int first = -1, second = -1;
    // пошук перших двох від’ємних
    for (int i = 0; i < n; i++) {
        if (*(a + i) < 0) {
            if (first == -1)
                first = i;
            else {
                second = i;
                break;
            }
        }
    }
    // якщо немає двох від’ємних
    if (first == -1 || second == -1 || second - first <= 1)
        return 0;

    int sum = 0;
    // сумуємо між ними
    for (int i = first + 1; i < second; i++) {
        sum += *(a + i);
    }

    return sum;
}