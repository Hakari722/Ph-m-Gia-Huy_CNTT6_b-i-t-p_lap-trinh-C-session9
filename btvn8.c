#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int count[n];
    int maxCount = 0;
    for (int i = 0; i < n; i++) {
        count[i] = 1; 
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count[i]++;
            }
        }
        if (count[i] > maxCount) {
            maxCount = count[i];
        }
    }
    printf("Cac phan tu xuat hien nhieu nhat trong mang la: ");
    for (int i = 0; i < n; i++) {
        int daIn = 0;
        for (int k = 0; k < i; k++) {
            if (arr[i] == arr[k]) {
                daIn = 1;
                break;
            }
        }
        if (!daIn && count[i] == maxCount) {
            printf("%d ", arr[i]);
        }
    }

    printf("\n");

    return 0;
}

