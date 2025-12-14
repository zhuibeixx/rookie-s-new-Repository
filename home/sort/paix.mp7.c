#include <stdio.h>
int main()
{
    int min, a[] = {1, 3, 2, 6, 7, 6, 9, 6}, i, m, size;
    size = sizeof(a) / sizeof(a[0]);
    for (i = 0; i < size; i++)
    {
        min = a[i];
        m = i;
        for (int j = i + 1; j < size; j++)
            if (a[j] < min)
            {
                min = a[j];
                m = j;
                a[m] = a[i];
                a[i] = min;
            }
    }
    for (i = 0; i < size; i++)
        printf("%d ", a[i]);
    return 0;
}