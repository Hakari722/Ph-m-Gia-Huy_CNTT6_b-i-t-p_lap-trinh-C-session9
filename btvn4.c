#include <stdio.h>

int main() {
    int n, x, found = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\nNhap gia tri can tim x: ");
    scanf("%d", &x);
    printf("\nVi tri cua %d trong mang (neu co): ", x);
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d ", i);  
            found = 1;
        }
    }
    if (!found) {
        printf("Khong ton tai trong mang.");
    }

    printf("\n");

    return 0;
}

