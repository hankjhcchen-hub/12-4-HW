#include <stdio.h>
#include <stdlib.h>

void cubeByReference(int &nPtr);  // 錯誤！C 語言沒有 int &

int main(void)
{
    int number = 5;
    printf("The original value of number is %d\n", number);

    cubeByReference(number);  // 這裡也錯了，傳的是值，不是位址

    printf("\nThe new value of number is %d\n", number);
    system("pause");
    return 0;
}

void cubeByReference(int &nPtr)  // 又是錯誤語法
{
    nPtr = nPtr * nPtr * nPtr;   // 表面上看起來像傳參考，但實際上不會成功
}