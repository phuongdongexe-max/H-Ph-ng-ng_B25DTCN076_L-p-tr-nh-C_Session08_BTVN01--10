#include <stdio.h>
int main() {
    int n, i, array[99];
    printf("Nhap vao so phan tu cua mang: ");
    scanf("%d", &n);
    printf("Nhap %d phan tu (chi nhap so le):\n", n);
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &array[i]);
        while (array[i] % 2 == 0) {
            printf("Sai yeu cau. Nhap lai %d (phai la so le): ", i + 1);
            scanf("%d", &array[i]);
        }
    }
    printf("Mang da nhap toan so le:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    return 0;
}
