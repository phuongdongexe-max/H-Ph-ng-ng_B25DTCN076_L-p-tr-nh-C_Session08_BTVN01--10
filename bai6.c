#include <stdio.h>
int main() {
    int array[5], i;
    printf("Nhap 5 phan tu so nguyen: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &array[i]);
    }
    for (i = 0; i < 5; i++) {
        if (array[i] % 2 == 0) {
            array[i] = array[i] + 3;
        } else {
            array[i] = array[i] + 2;
        }
    }
    printf("Mang moi sau khi thay doi: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    return 0;
}
