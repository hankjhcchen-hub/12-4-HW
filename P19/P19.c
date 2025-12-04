#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int b[5] = {10, 20, 30, 40, 50};   // 陣列 b
    int *bPtr;                         // 指標變數
    int i, offset;

    bPtr = b;                          // 關鍵！把陣列名稱指定給指標
                                       // 這行等同於 bPtr = &b[0]

    // 第一段：用「指標/下標表示法」(pointer/subscript)
    printf("Array subscript notation\n");
    for (i = 0; i < 5; i++)
    {
        printf("b[%d] = %d\n", i, b[i]);
    }

    // 第二段：用「指標/偏移量表示法」(pointer/offset)
    printf("\nPointer/offset notation where the pointer is the array name\n");
    for (offset = 0; offset < 5; offset++)
    {
        printf("*(b + %d) = %d\n", offset, *(b + offset));
    }

    // 第三段：用「指標/下標表示法」但指標是 bPtr
    printf("\nPointer subscript notation\n");
    for (i = 0; i < 5; i++)
    {
        printf("bPtr[%d] = %d\n", i, bPtr[i]);
    }

    // 第四段：用「指標/偏移量表示法」但指標是 bPtr
    printf("\nPointer/offset notation\n");
    for (offset = 0; offset < 5; offset++)
    {
        printf("*(bPtr + %d) = %d\n", offset, *(bPtr + offset));
    }

    system("pause");
    return 0;
}