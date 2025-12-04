#include <stdio.h>
#include <stdlib.h>

int cubeByValue(int n);   // 函式原型

int main(void)
{
    int number = 5;
    
    printf("The original value of number is %d\n", number);
    
    number = cubeByValue(number);   // 傳值呼叫
    
    printf("\nThe new value of number is %d\n", number);
    
    system("pause");
    return 0;
}

// 傳值方式計算立方
int cubeByValue(int n)
{
    return n * n * n;   // 計算 n 的立方後回傳
}