#include <stdio.h>
int main()
{
    int i, n, k, a[5] = {10, 5, 2, 4, 7};
    for (i = 1; i < 5; i++)
    {
        n = i - 1;
        k=a[i];
        while (n >= 0)
            {if (a[n] > k)
            {    a[n+1] = a[n];
                n--;}
            else break;}
        a[n+1] = k;
    }
    for(i=0;i<5;i++)
    printf("%d\t",a[i]);
    return 0;
}