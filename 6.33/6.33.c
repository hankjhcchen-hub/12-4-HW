#include <stdio.h>
#define SIZE 15

// 遞迴版二分搜尋（這才是標準答案！）
int binarySearch(const int arr[], int low, int high, int key)
{
    if (low > high)                  // 基礎情況：區間沒了 → 沒找到
        return -1;
    
    int mid = low + (high - low) / 2;  // 避免 int 溢位的好寫法（比 (low+high)/2 更好）

    if (arr[mid] == key)             // 找到！
        return mid;
    else if (arr[mid] > key)         // key 比較小 → 搜左半邊
        return binarySearch(arr, low, mid - 1, key);
    else                             // key 比較大 → 搜右半邊
        return binarySearch(arr, mid + 1, high, key);
}

int main(void)
{
    int array[SIZE] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 67, 78, 89, 91, 95, 100};
    int key, result;

    printf("陣列內容：");
    for (int i = 0; i < SIZE; i++)
        printf("%4d", array[i]);
    printf("\n\n");

    // 測試幾個值
    int testKeys[] = {23, 67, 50, 100, 2, -5};
    int n = sizeof(testKeys)/sizeof(testKeys[0]);

    for (int i = 0; i < n; i++)
    {
        key = testKeys[i];
        result = binarySearch(array, 0, SIZE - 1, key);
        
        printf("搜尋 %3d → ", key);
        if (result != -1)
            printf("找到！位於索引 %d\n", result);
        else
            printf("找不到\n");
    }

    system("pause");
    return 0;
}