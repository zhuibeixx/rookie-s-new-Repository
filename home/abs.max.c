#include<stdio.h>
int max(int a,int b)
{
    return a>b?a:b;
}
int min(int a,int b)
{
    return a<b?a:b;
}
int main()
{
    int n,ma,mi,m;
    scanf("%d",&n);
    int c[n];
    for(int i=0;i<n;i++)
        scanf("%d",&c[i]);
    ma=mi=c[0];
    for(int i=1;i<n;i++)
    {
        ma=max(ma,c[i]);
        mi=min(mi,c[i]);
    }
    printf("%d",ma-mi);
    return 0;
}
