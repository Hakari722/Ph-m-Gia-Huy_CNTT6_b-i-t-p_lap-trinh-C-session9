#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2}; 
    int n = sizeof(arr) / sizeof(arr[0]); 
    int maxCount = 0;  
    int mostFrequent;  
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        
        if (count > maxCount) {
            maxCount = count;
            mostFrequent = arr[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat trong mang la: %d\n", mostFrequent);

    return 0;
}

