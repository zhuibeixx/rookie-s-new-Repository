#include <stdio.h>
#define LEN 8
int a[LEN] = {5, 2, 4, 7, 1, 3, 2, 6 };
void merge(int start, int mid, int end)
{
    int n1 = mid - start + 1, n2 = end - mid;
    int left[n1], right[n2];
    for (int i = 0; i < n1; i++)
        left[i] = a[start+i];
    for (int j = 0; j < n2; j++)
        right[j] = a[mid+1+j];
    int k , i = 0, j = 0;
    for (k=start; i < n1 && j < n2; k++)
    {
        if (left[i] > right[j])
        {
            a[k] = left[i];
            i++;
        }
        else
        {
            a[k] = right[j];
            j++;
        }
    }
    if (i < n1)
        for (; i < n1; i++, k++)
            a[k] = left[i];
    else
        for (; j < n2; k++, j++)
            a[k] = right[j];
}
void sort(int start, int end)
{
    int mid;
    if (start < end)
    {
        mid = (end + start) / 2;
        sort(start, mid);
        sort(mid + 1, end);
        merge(start, mid, end);
    }
}
int main()
{
    sort(0, LEN - 1);
    for (int k = 0; k < LEN; k++)
        printf("%d ", a[k]);
    return 0;
}