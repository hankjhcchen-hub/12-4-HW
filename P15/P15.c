#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

// 交換兩個整數的值（用指標實現）
void swap(int *element1Ptr, int *element2Ptr)
{
    int hold = *element1Ptr;
    *element1Ptr = *element2Ptr;
    *element2Ptr = hold;
}

// 氣泡排序（陣列用 const 是告訴函式「我不會改陣列內容」——但這裡會改，所以拿掉 const 比較誠實）
void bubbleSort(int * const array, const int size)
{
    int pass, j;
    
    for (pass = 0; pass < size - 1; pass++)
    {
        for (j = 0; j < size - 1; j++)
        {
            if (array[j] > array[j + 1])
            {
                swap(&array[j], &array[j + 1]);   // 傳位址進去
            }
        }
    }
}

int main(void)
{
    int a[SIZE] = {2, 6, 4, 8, 10, 12, 89, 68, 45, 37};
    
    printf("Data items in original order\n");
    for (int i = 0; i < SIZE; i++)
        printf("%4d", a[i]);
    printf("\n\n");
    
    bubbleSort(a, SIZE);   // 陣列名稱本身就是位址
    
    printf("Data items in ascending order\n");
    for (int i = 0; i < SIZE; i++)
        printf("%4d", a[i]);
    printf("\n\n");
    
    system("pause");
    return 0;
}