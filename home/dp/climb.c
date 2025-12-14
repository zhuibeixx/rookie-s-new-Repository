#include<stdio.h>
int main()
{
    int n,i=2;
    scanf("%d",&n);
    int dp[n+1];
    dp[0]=1;
    dp[1]=1;
    while(i<=n)
    {
        dp[i]=dp[i-1]+dp[i-2];
        i++;
    }
    printf("%d",dp[n]);
}