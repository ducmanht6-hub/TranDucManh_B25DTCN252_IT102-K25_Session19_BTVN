#include <stdio.h>

// Ham tinh gia tri trung binh cua mang bang con tro
float average(int *arr, int n) {
    int sum = 0;
    int *p = arr;   // con tro duyet mang

    for (int i = 0; i < n; i++) {
        sum += *(p + i);    // cong don gia tri phan tu
    }

    return (float)sum / n;  // tra ve gia tri trung bình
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

    // Goi ham tinh trung binh
    float avg = average(arr, n);

    // In ket qua
    printf("Gia tri trung binh cua mang la: %.2f\n", avg);

    return 0;
}

