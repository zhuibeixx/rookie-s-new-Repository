#include <stdio.h>
int main()
{
    int r = 7, count = 0, i, a[7], q, m;
    scanf("%d %d", &q, &m);
    for (i = 0; i < 7; i++)
        a[i] = i + 1;
    while (r > 1)
    {
        if (a[q] != 0 && count != m)
            count++;
        else if (a[q] != 0 && count == m)/*This sentence is error.After count adding one,it turn to judge count = m or not.*/
        {
            a[q] = 0;
            count = 0;
            r--;
        }
        q = (q + 1) % 7;
    }
    for (i = 0; i < 7; i++)
        if (a[i] != 0)
            printf("%d\n",a[i]);
    return 0;
}