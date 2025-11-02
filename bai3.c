#include <stdio.h>
int main() {
    int array[5], i, number =0;
    printf("Nhap 5 phan tu so nguyen: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &array[i]);
    }
    for (i = 0; i < 5; i++) {
        if (array[i] % 2 == 0) {
            printf("%d ", array[i]);
            number = 1;
        }
    }
    if (number == 0) {
        printf("mang khong chua so chan");
    }
    printf("\n");
    return 0;
}
