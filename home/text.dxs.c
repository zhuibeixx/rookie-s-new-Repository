#include <stdio.h>
int main()
{
    int m, n, j[51] = {0}, k[51] = {0}, a, b, l[101] = {0};
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &a, &b);
        j[b] = a;
    }
    scanf("%d", &m);
    for (int i = 0; i < m; i++)
    {
        scanf("%d %d", &a, &b);
        k[b] = a;
    }
    for (int i = 0; i < 52; i++)
    {
        for (int I = 0; I < 52; I++)
            if (k[I] != 0)

                l[I + i] += k[I] * j[i];
    }
    for (int i = 100; i >= 0; i--)
        if (l[i] != 0)
            printf("%d %d ", l[i], i);
    return 0;
}