#include<stdio.h>
#define LEN 7
int main()
{
    int max,x=0,j[LEN],a[LEN]={1,3,2,4,4,3,4},dp[LEN];
    for(int i=0;i<LEN;i++)
    {
        dp[i]=1;
        j[i]=-1;
    }
    for(int i=1;i<LEN;i++)
        for(int I=i-1;I>=0;I--)
            if(a[i]>a[I])
            if(dp[I]+1>dp[i])
            {
                dp[i]=dp[I]+1;
                j[i]=I;
            }
    max=dp[0];
    for(int i=1;i<LEN;i++)
        if(max<dp[i])
        {
            max=dp[i];
            x=i;
        }
    printf("%d\n",max);
    while (j[x]!=-1)
    {
        printf("%d ",a[x]);
        x=j[x];
    }
    printf("%d",a[x]);
    return 0;
}