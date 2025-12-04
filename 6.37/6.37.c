#include <stdio.h>
#include <stdlib.h>

int recursiveMaximum(const int array[], int size);  // 函式原型，用 const 避免不小心改陣列

int main(void)
{
    // 測試陣列
    int arr1[] = {10, 20, 30, 40, 50};          // 最大 50
    int arr2[] = {99, -5, 0, 77, 88, 66};       // 最大 99
    int arr3[] = {42};                          // 只一個元素
    int arr4[] = {1, 3, 2};                     // 最大 3

    printf("陣列 {10,20,30,40,50} 的最大值：%d\n", recursiveMaximum(arr1, 5));
    printf("陣列 {99,-5,0,77,88,66} 的最大值：%d\n", recursiveMaximum(arr2, 6));
    printf("陣列 {42} 的最大值：%d\n", recursiveMaximum(arr3, 1));
    printf("陣列 {1,3,2} 的最大值：%d\n", recursiveMaximum(arr4, 3));

    system("pause");
    return 0;
}

// 遞迴找最大值
int recursiveMaximum(const int array[], int size)
{
    if (size == 1)                    // 基礎情況：陣列只剩一個元素，直接回傳
        return array[0];

    // 遞迴情況：比較第一個元素 vs 「剩下陣列的最大值」
    int maxOfRest = recursiveMaximum(array + 1, size - 1);  // 遞迴處理剩下部分
    return (array[0] > maxOfRest) ? array[0] : maxOfRest;   // 回傳較大的那個
}