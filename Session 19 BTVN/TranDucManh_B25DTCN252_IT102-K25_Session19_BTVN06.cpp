#include <stdio.h>

// Ham sao chep mang A den B bang con tro
void copyArray(int *src, int *dest, int n) {
    for (int i = 0; i < n; i++) {
        *(dest + i) = *(src + i);   // sao chep tung phan tu
    }
}

int main() {
    int n;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int A[n], B[n];

    // Nhap mang A
    printf("Nhap cac phan tu cua mang A:\n");
    for (int i = 0; i < n; i++) {
        printf("A[%d] = ", i);
        scanf("%d", &A[i]);
    }

    // Sao chep A den B
    copyArray(A, B, n);

    // In mang B sau khi sao chep
    printf("\nMang B sau khi sao chep:\n");
    for (int i = 0; i < n; i++) {
        printf("B[%d] = %d\n", i, B[i]);
    }

    return 0;
}

