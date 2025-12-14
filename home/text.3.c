#include <stdio.h>
int main()
{
    int r = 7, q, m, i, a[7], count = 0;
    scanf("%d %d", &q, &m);
    for (i = 0; i < 7; i++)
        a[i] = i + 1;
    while (r > 1)
    {
        if (a[q] != 0)
        {
            count++;
            if (count == m)
            {
                a[q] = 0;
                count = 0;
                r--;
            }
        }
        q = (q + 1) % 7;
    }
    for (i = 0; i < 7; i++)
        if (a[i] != 0)
            printf("%d\n", a[i]);
}