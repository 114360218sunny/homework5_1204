#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 17
#define KEY 8

int a[SIZE];

int binarySearch(int n[], int start, int end, int key);

int main() {
    for (int i = 0; i < SIZE; i++) {
        a[i] = 2 * i;
    }

    int result = binarySearch(a, 0, SIZE - 1, KEY);

    if (result == -1) {
        printf("很抱歉找不到所要的數值");
    }
    else {
        printf("你要找的值 : 在索引 %d\n", result);
    }
    return 0;
}

int binarySearch(int n[], int start, int end, int key) {
    if (start > end) {
        return -1;
    }

    int mid = (start + end) / 2;

    if (n[mid] > key) {
        end = mid - 1;
        return binarySearch(n, start, end, key);
    }
    else if (n[mid] < key) {
        start = mid + 1;
        return binarySearch(n, start, end, key);
    }
    else {
        return mid;
    }
}