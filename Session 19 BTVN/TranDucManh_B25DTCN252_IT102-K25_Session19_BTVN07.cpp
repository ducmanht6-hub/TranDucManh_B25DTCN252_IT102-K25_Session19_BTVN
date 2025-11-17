#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, choice;
    int arr[100];   // mang toi da 100 phan tu

    // Nhap so phan tu va tung phan tu
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    do {
        printf("\n===== MENU =====\n");
        printf("1. Hien thi cac phan tu trong mang\n");
        printf("2. Tinh do dai mang\n");
        printf("3. Tinh tong cac phan tu trong mang\n");
        printf("4. Hien thi phan tu lon nhat\n");
        printf("5. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Cac phan tu trong mang:\n");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;

            case 2:
                printf("Do dai mang la: %d\n", n);
                break;

            case 3: {
                int sum = 0;
                for (int i = 0; i < n; i++) {
                    sum += arr[i];
                }
                printf("Tong cac phan tu trong mang: %d\n", sum);
                break;
            }

            case 4: {
                int max = arr[0];
                for (int i = 1; i < n; i++) {
                    if (arr[i] > max) {
                        max = arr[i];
                    }
                }
                printf("Phan tu lon nhat trong mang: %d\n", max);
                break;
            }

            case 5:
                printf("Da thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le, vui long chon lai!\n");
        }

    } while (choice != 5);

    return 0;
}

