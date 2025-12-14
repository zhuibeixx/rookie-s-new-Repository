#include <stdio.h>
#define LEN 10
int a[LEN] = {1, 3, 2, 4, 7, 5, 6, 4, 10, 12};
void jh(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}
void kssort(int *p, int start, int end)
{
    int mid, i = start, j = start,pivot;
    if (start < end)
    {
        mid = (start + end) / 2;
        kssort(&a[start], start, mid);
        kssort(&a[mid + 1], mid + 1, end);
        pivot=a[end];
        while (j<=end)
        {
            if (a[j] <= pivot)
                jh(&a[i++], &a[++j]);
            else
                j++;
        }
        jh(&a[i+1],&a[end]);
    }
}
int main()
{
    kssort(a, 0, LEN - 1);
    for(int i=0;i<LEN;i++)
        printf("%d ",a[i]);
}