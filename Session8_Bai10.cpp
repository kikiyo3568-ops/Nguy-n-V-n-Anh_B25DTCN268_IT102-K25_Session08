#include <stdio.h>

int main() {
    int n;
    printf("Enter length of arr: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Mang sau khi nhap la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nCac so nguyen to trong mang la: ");
    for (int i = 0; i < n; i++) {
        int x = arr[i];
        int flag = 1;
        if (x < 2) flag = 0;
        for (int j = 2; j * j <= x && flag == 1; j++) {
            if (x % j == 0) {
                flag = 0;
            }
        }
        if (flag == 1) {
            printf("%d ", x);
        }
    }

    return 0;
}
