#include <stdio.h>
#define count 7
int main()
{
    int i, key, I, a[count] = {1, 3, 3, 2, 8, 6, 5};
    for (i = 1; i < count; i++)
    {
        key = a[i];
        for (I = i - 1; I >= 0; I--)
        {
            if (a[I] > key)
            {
                a[I + 1] = a[I];
                a[I] = key;
            }
        }
    }
    for (i = 0; i < count; i++)
        printf("%d ", a[i]);
    return 0;
}