#include <stdio.h>
#define LEN 8
int c[LEN] = {5, 2, 4, 7, 1, 3, 2, 6};
void merge(int start, int end)
{
    int mid, n1, n2;
    mid = (start + end) / 2;
    n1 = mid - start + 1;
    n2 = end - mid;
    int a[n1], b[n2];
    for (int i = 0; i < n1; i++)
        a[i] = c[start + i];
    for (int i = 0; i < n2; i++)
        b[i] = c[mid + 1 + i];
    int j = 0, k = 0, l = start;
    for (; j < n1 && k < n2; l++)
    {
        if (a[j] > b[k])
        {
            c[l] = a[j];
            j++;
        }
        else
        {
            c[l] = b[k];
            k++;
        }
    }
    if (j < n1)
        for (; j < n1; j++, l++)
            c[l++] = a[j];
    else if (k < n2)
        for (; k < n2; k++, l++)
            c[l++] = b[k];
}
int main()
{
    int len, start = 0, end;
    for (len = 2; len <= LEN; len *= 2)
    {
        start=0;
        while (start < LEN)
        {
            end = (LEN - 1) < (start + len - 1) ? (LEN - 1) : (start + len - 1);
            merge(start, end);
            start += len;
        }
    }
    for (int i = 0; i < LEN; i++)
        printf("%d ", c[i]);
    return 0;
}