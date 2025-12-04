#include <stdio.h>
#include <stdlib.h>

void cubeByReference(int *nPtr);  // 函式原型

int main(void)
{
    int number = 5;
    
    printf("The original value of number is %d\n", number);
    
    cubeByReference(&number);     // 把 number 的位址傳進去
    
    printf("\nThe new value of number is %d\n", number);
    
    system("pause");
    return 0;
}

// 傳參考方式直接把原變數改成它的立方
void cubeByReference(int *nPtr)
{
    *nPtr = *nPtr * *nPtr * *nPtr;   // 把指向的變數值直接立方
}