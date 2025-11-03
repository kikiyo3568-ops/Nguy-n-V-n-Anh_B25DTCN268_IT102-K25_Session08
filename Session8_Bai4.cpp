#include <stdio.h>

int main() {
    int n;
    printf("Hay nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int array[n];
    printf("Hay nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d:\n ", i + 1);
        scanf("%d", &array[i]);
    }

    int found = 0;
    printf("Cac so chan trong mang la:\n ");
    for (int i = 0; i < n; i++) {
        if (array[i] % 2 == 0) {
            printf("%d ", array[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("Mang khong chua so chan.");
    }

    return 0;
}
