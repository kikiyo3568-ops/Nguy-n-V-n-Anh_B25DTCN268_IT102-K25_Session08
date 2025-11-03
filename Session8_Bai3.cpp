#include <stdio.h>

int main() {
    int array[5] = {1, 2, 3, 4, 5};
    int found = 0;

    for (int i = 0; i < 5; i++) {
        printf("Phan tu thu %d la: %d\n", i + 1, array[i]);
    }

    printf("Cac so chan trong mang la: ");
    for (int i = 0; i < 5; i++) {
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
