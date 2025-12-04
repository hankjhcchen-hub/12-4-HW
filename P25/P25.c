#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void shuffle(int wDeck[][13]);
void deal(const int wDeck[][13], const char *wFace[], const char *wSuit[]);

int main(void)
{
    // 花色與點數（用指標陣列存字串）
    const char *suit[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
    
    const char *face[13] = {
        "Ace", "Deuce", "Three", "Four", "Five", "Six", "Seven",
        "Eight", "Nine", "Ten", "Jack", "Queen", "King"
    };
    
    int deck[4][13] = {0};          // 4 種花色 × 13 張點數，0 表示還沒發過
    
    srand(time(0));                 // 隨機種子
    
    shuffle(deck);                  // 洗牌
    deal(deck, face, suit);         // 發牌並印出
    
    system("pause");
    return 0;
}

// 洗牌函式：把 1~52 隨機放到 deck 裡，且不重複
void shuffle(int wDeck[][13])
{
    int row, column, card;
    
    for (card = 1; card <= 52; card++)
    {
        do {
            row    = rand() % 4;        // 隨機花色 0~3
            column = rand() % 13;       // 隨機點數 0~12
        } while(wDeck[row][column] != 0);  // 如果已經有牌了就重來
        
        wDeck[row][column] = card;        // 放這張牌（1~52）
    }
}

// 發牌函式：把 52 張牌依序印出來
void deal(const int wDeck[][13], const char *wFace[], const char *wSuit[])
{
    int card, row, column;
    
    for (card = 1; card <= 52; card++)
    {
        for (row = 0; row <= 3; row++)
        {
            for (column = 0; column <= 12; column++)
            {
                if (wDeck[row][column] == card)   // 找到第 card 張牌的位置
                {
                    printf("%5s of %-8s%c", 
                           wFace[column], wSuit[row], 
                           (card % 2 == 0 ? '\n' : '\t'));  // 偶數換行，奇數 tab
                }
            }
        }
    }
}