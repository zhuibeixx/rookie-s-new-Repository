#include <stdio.h>
#define RNAGE 20000
int max(int a, int b)
{
    return a > b ? a : b;
}
int main()
{
    int N, count[2 * RNAGE + 1] = {0}, key = 0;
    scanf("%d", &N);
    int a[N];
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);
        count[a[i] + RNAGE]++;
        key = max(key, count[a[i] + RNAGE]);
    }
    for (int i = 0; i < 2*RNAGE; i++)
        if (count[i] == key)
        {
            printf("%d %d", i-RNAGE, key);
            putchar('\n');
        }
        return 0;
}