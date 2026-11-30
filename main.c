#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    /* 10個の整数をカンマ区切りで読み込む */
    scanf("%d", &data[0]);
    for (i = 1; i < NUM; i++) {
        scanf(",%d", &data[i]);
    }

    /* 最後に入力された要素を表示する */
    printf("%d\n", data[NUM - 1]);
    return 0;
}
