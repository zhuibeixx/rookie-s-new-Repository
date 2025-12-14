#include<stdio.h>
#define LEN 10
int a[LEN]={1, 3, 2, 4, 7, 5, 6, 4, 10, 12};
void merge(int start,int end)
{
    int mid=(start+end)/2,n1,n2;
    n1=mid-start+1;
    n2=end-mid;
    int left[n1],right[n2];
    for(int j=0;j<n1;j++)
        left[j]=a[start+j];
    for(int j=1;j<=n2;j++)
        right[j-1]=a[mid+j];
    int i=start,m=0,n=0;
    for(;m<n1&&n<n2;i++)
    {
        if(left[m]<right[n])
            a[i]=left[m++];
        else
            a[i]=right[n++];
    }
    while(m<n1)
        a[i++]=left[m++];
    while(n<n2)
        a[i++]=right[n++];
}
void sort(int start,int end)
{
    if(start<end)
    {
        int mid=(start+end)/2;
        sort(start,mid);
        sort(mid+1,end);
        merge(start,end);
    }
}
int main()
{
    sort(0,LEN-1);
    for(int i=0;i<LEN;i++)
        printf("%d ",a[i]);
    return 0;
}