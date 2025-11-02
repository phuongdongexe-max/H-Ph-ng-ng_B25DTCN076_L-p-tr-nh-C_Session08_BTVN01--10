#include <stdio.h>
int main() {
    int row, column, i, j, array[100][100];
    printf("Nhap vao so hang: ");
    scanf("%d", &row);
    printf("Nhap vao so cot: ");
    scanf("%d", &column);
    printf("Nhap %d phan tu cho mang:\n", row * column);
    for (i = 0; i < row; i++) {
        for (j = 0; j < column; j++) {
            scanf("%d", &array[i][j]);
        }
    }
    printf("Mang da nhap:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < column; j++) {
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }
    return 0;
}
