#include <stdio.h>
#include <stdlib.h>

int recursiveMaximum(int list[], int size);

int main()
{
    int number_list[] = { 1, 56, 34, 76, 52, 97, 14, 53, 77, 105, 13 };
    int size = sizeof(number_list) / sizeof(number_list[0]);

    printf("³Ì¤j­È¬° : %d\n", recursiveMaximum(number_list, size));
    return 0;
}

int recursiveMaximum(int list[], int size)
{
    if (size == 1)
    {
        return list[0];
    }
    if (list[0] > list[1])
    {
        list[1] = list[0];
    }

    return recursiveMaximum(&list[1], size - 1);
}
