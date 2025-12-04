#include <stdio.h>
#include <stdlib.h>
#include <time.h>  //用來使骰子隨機變化

int num1; //骰子1
int num2; //骰子2
int result[11] = { 0 };

void main() {
    srand(time(NULL));
    for (int i = 0; i < 36000; i++) {

        num1 = rand() % 6 + 1;
        num2 = rand() % 6 + 1;
        result[(num1 + num2 - 2)]++;

    }
    for (int i = 0; i < 11; i++) {

        printf("%d\t有 %d 次\n", i + 2, result[i]);

    }
}