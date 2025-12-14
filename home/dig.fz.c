#include <stdio.h>
int main()
{
    int s = 0, k, a, b[10] = {0};
    scanf("%d", &a);
    if (a > 2147483647 || a < -2147483648)
        return 0;
    if (a < 0)
    {
        a = -a;
        for (int i = 0; i < 10; i++)
        {
            b[i] = a % 10;
            a /= 10;
            if (a == 0)
            {
                k = i;
                break;
            }
        }
        for (int i = 0; i <= k; i++)
            s = s * 10 + b[i];
        s = -s;
    }
    else
    {
        for (int i = 0; i < 10; i++)
        {
            b[i] = a % 10;
            a /= 10;
            if (a == 0)
            {
                k = i;
                break;
            }
        }
        for (int i = 0; i <= k; i++)
            s = s * 10 + b[i];
    }
    printf("%d", s);
}