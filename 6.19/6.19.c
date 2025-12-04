#include <stdio.h>

int main(void)
{
    int a[6][6];
    int value = 1;
    int i, j;
    
    // 填值（可以用下標，題目沒說不能）
    for (i = 0; i < 6; i++)
        for (j = i; j < 6; j++)     // 只填 j >= i 的地方
            a[i][j] = value++;

    // 純指標印出（完全不准出現 [ ][ ]）
    int (*row)[6] = a;                  // row 指向第 0 列
    int *col;

    for (i = 0; i < 6; i++)
    {
        col = *row + i;                 // col 指向該列的第 i 個元素（對角線開始）
        for (j = i; j < 6; j++)
        {
            printf("%4d", *col);
            col++;                      // 往右走一個 int
        }
        printf("\n");
        row++;                          // 下一列
    }

    system("pause");
    return 0;
}