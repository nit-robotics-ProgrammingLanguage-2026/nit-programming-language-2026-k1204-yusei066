#include <stdio.h>

int calculate(int nyuuryoku1, int nyuuryoku2)/*組み合わせの数を計算*/
{
    if (nyuuryoku2 == 0 || nyuuryoku2 == nyuuryoku1) return 1;
    return calculate(nyuuryoku1 - 1, nyuuryoku2 - 1) + calculate(nyuuryoku1 - 1, nyuuryoku2);
}

int main(void)
{
    int shutsuryoku1, shutsuryoku2;
    if (scanf("%d %d", &shutsuryoku1, &shutsuryoku2) != 2) return 0;
    printf("%d\n", calculate(shutsuryoku1, shutsuryoku2));/*結果を出力*/
    return 0;
}
