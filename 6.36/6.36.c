#include <stdio.h>

void stringReverse(const char *str);   // 參數用 const 比較好，因為不會改到字串

int main(void)
{
    char sentence1[] = "Hello World";
    char sentence2[] = "I love C programming!";
    char sentence3[] = "12345";

    printf("原始字串：%s\n反轉輸出：", sentence1);
    stringReverse(sentence1);
    printf("\n\n");

    printf("原始字串：%s\n反轉輸出：", sentence2);
    stringReverse(sentence2);
    printf("\n\n");

    printf("原始字串：%s\n反轉輸出：", sentence3);
    stringReverse(sentence3);
    printf("\n");

    system("pause");
    return 0;
}

// 遞迴函式：從後面往前印字串
void stringReverse(const char *str)
{
    // 基礎情況：如果字串是空的或只剩 '\0'，直接返回
    if (*str == '\0')
        return;

    // 先遞迴處理「後面的字元」
    stringReverse(str + 1);

    // 回來之後再印「現在這一個字元」
    printf("%c", *str);
}