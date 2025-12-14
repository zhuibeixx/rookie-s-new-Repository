#include<stdio.h>
int a[100]={1,1};
int jc(int n)
{
    if(n<=1)
        return a[n];
    else if(a[n]!=0)
        return a[n];
    else 
    {
        a[n]=jc(n-1)*n;
        return a[n];
    }
}
int main()
{ 
    int n;
    scanf("%d",&n);
    printf("%d",jc(n));
    return 0;
}