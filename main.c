#include <stdio.h>

int main(void)
{
    int matrix[3][3];
    int row, col;

    // 9個の整数を二次元配列に読み込む
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            if (scanf("%d", &matrix[row][col]) != 1)
                return 0;
        }
    }

    // 行と列を入れ替えて表示する
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            printf("%d", matrix[col][row]);

            if (col < 2)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}