#include<stdio.h>
#define LEN 8
int a[LEN]={5, 2, 4, 7, 1, 3, 2, 6};
void merge(int start,int end)
{
    int n1,n2,mid=(start+end)/2;
    n1=mid-start+1;
    n2=end-mid;
    int left[n1],right[n2];
    for(int n=0;n<n1;n++)
        left[n]=a[start+n];
    for(int n=0;n<n2;n++)
        right[n]=a[mid+1+n];
    int i=start,j=0,k=0;
    for(;j<n1&&k<n2;i++)
    {
        if(left[j]<=right[k])
            a[i]=left[j++];
        else
            a[i]=right[k++];
    }
    while(j<n1)
        a[i++]=left[j++];
    while(k<n2)
        a[i++]=right[k++];
}
int main()
{
    int i=2,start,end;
    for(;i<=LEN;i*=2)
    {
        start=0;
        while(start<LEN)
        {
            end=(start+i-1)<(LEN-1)?(start+i-1):(LEN-1);
            merge(start,end);
            start+=i;
        }
    }
    for(int I=0;I<LEN;I++)
        printf("%d ",a[I]);
    return 0;
}