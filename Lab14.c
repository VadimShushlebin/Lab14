#define _CRT_SECURE_NO_DEPRECATE

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int find(int* arr, int size, int type);

int main() {
    system("chcp 1251");

    int* arr;
    int size;

    printf("Введите размер массива: ");
    scanf("%d", &size);

    arr = (int*)malloc(size * sizeof(int));

    if (arr == NULL) {
        printf("error\n");
        return -1;
    }

    for (int i = 0; i < size; i++) {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nМассив: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nИндекс между положительными: %d\n", find(arr, size, 1));
    printf("Индекс между отрицательными: %d\n", find(arr, size, 2));
    printf("Индекс между нулевыми: %d\n", find(arr, size, 0));

    free(arr);

    return 0;
}

int find(int* arr, int size, int type) {
    int fir = -1, last = -1;

    for (int i = 0; i < size; i++) {
        if ((type == 0 && arr[i] == 0) || (type == 1 && arr[i] > 0) || (type == 2 && arr[i] < 0)) {
            fir = i;
            break;
        }
    }

    for (int i = size - 1; i >= 0; i--) {
        if ((type == 0 && arr[i] == 0) || (type == 1 && arr[i] > 0) || (type == 2 && arr[i] < 0)) {
            last = i;
            break;
        }
    }

    if (fir == -1 || last == -1 || fir >= last) {
        return -1;
    }

    return fir + (last - fir) / 2;
}