#include <stdio.h>

int main(void) {
    /* 課題0404: 入力されたintのデータxに+100したx+100の逆数を，doubleとして計算し，小数点以下15桁として表示するプログラムを書け．*/
    int x;
    double result;
    scanf("%d",&x);
    result= (double)x + 100.0;
    result = 1.0 / result;
    printf("%.15f\n",result);   
    return 0;
}
