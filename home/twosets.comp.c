#include <stdio.h>//找出两个数组中的重复元素，每个值只输出一次
int main()
{
    int c[100] = {0}, n, m;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &m);
    int b[m];
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &b[i]);
        c[b[i]] = 1;
    }
    for (int i = 0; i < n; i++)
        if (c[a[i]] == 1)
        {
            printf("%d ", a[i]);
            c[a[i]] = 0;
        }
    return 0;
}