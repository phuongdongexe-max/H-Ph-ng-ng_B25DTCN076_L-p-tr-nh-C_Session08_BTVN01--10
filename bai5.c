#include <stdio.h>
int main() {
    int array[5], i, max, min;
    printf("Nhap 5 phan tu so nguyen: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &array[i]);
    }
    max = array[0];
    min = array[0];
    for (i = 1; i < 5; i++) {
        if (array[i] > max) {
            max = array[i];
        }
        if (array[i] < min) {
            min = array[i];
        }
    }
    printf("Phan tu lon nhat: %d\n", max);
    printf("Phan tu nho nhat: %d\n", min);
    return 0;
}
