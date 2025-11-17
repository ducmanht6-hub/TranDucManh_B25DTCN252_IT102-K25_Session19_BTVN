#include <stdio.h>

// Hàm dem so lan xuat hien cua x trong mang
int countValue(int *arr, int n, int x) {
    int count = 0;
    int *p = arr;  // con tro duyet mang

    for (int i = 0; i < n; i++) {
        if (*(p + i) == x) {
            count++;
        }
    }

    return count;
}

int main() {
    int n, x;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];

    // Nhap mang
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // Nhap gia tri can tim
    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);

    // Goi ham dem
    int result = countValue(arr, n, x);

    // In ket qua
    printf("Gia tri %d xuat hien %d lan trong mang.\n", x, result);

    return 0;
}

