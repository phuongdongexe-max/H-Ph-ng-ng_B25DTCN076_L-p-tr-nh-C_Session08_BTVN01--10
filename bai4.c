#include <stdio.h>
int main() {
    int n, i, array[100];
    printf("Nhap vao so phan tu cua mang: ");
    scanf("%d", &n);
    printf("Nhap %d phan tu:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }
    printf("Da nhap xong cac phan tu.\n");
    return 0;
}
