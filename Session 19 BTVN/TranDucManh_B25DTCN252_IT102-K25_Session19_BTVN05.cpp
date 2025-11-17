#include <stdio.h>

// Ham so sanh hai mang
int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) {
            return 0;   // khac nhau
        }
    }
    return 1;   // giong nhau
}

int main() {
    int n;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr1[n], arr2[n];

    // Nhap mang 1
    printf("Nhap cac phan tu cua mang 1:\n");
    for (int i = 0; i < n; i++) {
        printf("arr1[%d] = ", i);
        scanf("%d", &arr1[i]);
    }

    // Nhap mang 2
    printf("Nhap cac phan tu cua mang 2:\n");
    for (int i = 0; i < n; i++) {
        printf("arr2[%d] = ", i);
        scanf("%d", &arr2[i]);
    }

    // So sanh hai mang
    int result = compareArrays(arr1, arr2, n);

    // In ket qua
    if (result == 1)
        printf("Hai mang GIONG NHAU.\n");
    else
        printf("Hai mang KHAC NHAU.\n");

    return 0;
}

