#include<stdio.h>
int main()
{
    int k=1,n,N,r,I=0;//n表示有几个人，N表示危险数（个位数是N或N的倍数）,k是计数器。
    scanf("%d %d",&n,&N);
    r=n;
    int q[n];
    for(int i=0;i<n;i++)
        q[i]=i+1;
    while(r>1)
    {
        if((k%N!=0||k%10!=N)&&q[I]!=0)
        {
            k++;
            I=(I+1)%r;
        }
        else if(q[I]==0)
            I=(I+1)%r;
        else
        {
            q[I]=0;
            k++;
            r--;
            I=(I+1)%r;
        }
    }
    for(int i=0;i<n;i++)
        if(q[i]!=0)
            printf("%d",q[i]);
    return 0;
}