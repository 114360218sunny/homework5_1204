#include <stdio.h>
#include <stdlib.h>

void stringReverse(char str[]);

int main() {
    char string[100];

    printf("請輸入字串: ");
    scanf_s("%s", string, 100);

    printf("反向結果: ");
    stringReverse(string);
    printf("\n");

    return 0;
}

void stringReverse(char str[]) {
    if (str[0] == '\0') {
        return;    //到字串結尾開始返回
    }
    else {
        stringReverse(&str[1]); //若沒有到結尾的話開始繼續下一個 直到結尾
    }

    printf("%c", str[0]);
}