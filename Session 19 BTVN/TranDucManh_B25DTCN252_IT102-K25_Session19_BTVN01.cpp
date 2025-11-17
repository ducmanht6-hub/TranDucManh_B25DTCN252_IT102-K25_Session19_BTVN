#include <stdio.h>

// Ham tim phan tu lon nhat dung con tro
int findMax(int *arr, int n) {
    int max = *arr;          // phan tu dau tiên
    int *p = arr;            // con tro duyet mang

    for (int i = 0; i < n; i++) {
        if (*(p + i) > max) {
            max = *(p + i);
        }
    }
    return max;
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

    // Goi ham tim max
    int maxValue = findMax(arr, n);

    // In ket qua
    printf("Phan tu lon nhat trong mang la: %d\n", maxValue);

    return 0;
}

