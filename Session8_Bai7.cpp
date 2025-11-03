#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int array[n];
    for (int i = 0; i < n; i++) {
        int x;
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &x);
            if (x % 2 == 0) {
                printf("Gia tri khong hop le. Vui long nhap so le.\n");
            }
        } while (x % 2 == 0);
        array[i] = x;
    }

    printf("Mang vua nhap la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
