#include <stdio.h>

// Hàm dem so luong so chan va so le trong mang
void countEvenOdd(int *arr, int n, int *even, int *odd) {
    *even = 0;
    *odd = 0;

    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0)
            (*even)++;   // tang so chan
        else
            (*odd)++;    // tang so le
    }
}

int main() {
    int n;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];

    // Nhap mang
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int evenCount, oddCount;

    // Goi ham dem
    countEvenOdd(arr, n, &evenCount, &oddCount);

    // In ket qua
    printf("So phan tu chan: %d\n", evenCount);
    printf("So phan tu le : %d\n", oddCount);

    return 0;
}

