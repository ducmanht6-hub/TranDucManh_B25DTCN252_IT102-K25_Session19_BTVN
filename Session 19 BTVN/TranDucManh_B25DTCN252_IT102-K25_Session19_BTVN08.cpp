#include <stdio.h>
#include <stdbool.h>

// Ham kiem tra so nguyen to
bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0)
            return false;
    }
    return true;
}

// Ham dao nguoc mang bang con tro
void reverseArray(int *arr, int n) {
    int *left = arr;
    int *right = arr + n - 1;

    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }
}

// Ham sap xep tang dan
void sortAscending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

// Ham sap xep giam dan
void sortDescending(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

// Ham tim kiem phan tu bat ki
int searchValue(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x)
            return i;   // tra ve vi tri
    }
    return -1; // khong tim thay
}

int main() {
    int n, choice;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];

    // Nhap mang
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", (arr + i));
    }

    do {
        printf("\n======== MENU ========\n");
        printf("1. In cac phan tu la so chan\n");
        printf("2. In cac phan tu la so nguyen to\n");
        printf("3. Dao nguoc mang\n");
        printf("4. Sap xep mang\n");
        printf("5. Nhap mot phan tu va tim kiem\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Cac phan tu chan: ");
                for (int i = 0; i < n; i++) {
                    if (*(arr + i) % 2 == 0)
                        printf("%d ", *(arr + i));
                }
                printf("\n");
                break;

            case 2:
                printf("Cac so nguyen to: ");
                for (int i = 0; i < n; i++) {
                    if (isPrime(*(arr + i)))
                        printf("%d ", *(arr + i));
                }
                printf("\n");
                break;

            case 3:
                reverseArray(arr, n);
                printf("Mang sau khi dao nguoc: ");
                for (int i = 0; i < n; i++)
                    printf("%d ", *(arr + i));
                printf("\n");
                break;

            case 4: {
                int subChoice;
                printf("\n--- MENU SAP XEP ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Lua chon: ");
                scanf("%d", &subChoice);

                if (subChoice == 1) {
                    sortAscending(arr, n);
                    printf("Mang sau khi sap xep tang dan: ");
                } else if (subChoice == 2) {
                    sortDescending(arr, n);
                    printf("Mang sau khi sap xep giam dan: ");
                } else {
                    printf("Lua chon khong hop le!\n");
                    break;
                }

                for (int i = 0; i < n; i++)
                    printf("%d ", *(arr + i));
                printf("\n");
                break;
            }

            case 5: {
                int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);

                int pos = searchValue(arr, n, x);
                if (pos == -1)
                    printf("Khong tim thay %d trong mang.\n", x);
                else
                    printf("Tim thay %d tai vi tri arr[%d]\n", x, pos);
                break;
            }

            case 6:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le, vui long nhap lai!\n");
        }

    } while (choice != 6);

    return 0;
}

