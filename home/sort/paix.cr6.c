#include<stdio.h>
#define count 7
int main()
{
    int i,I,key,a[count]={5,1,3,2,8,6,5};
    for(i=1;i<count;i++)
    {key=a[i];
     I=i-1;
        while(a[I]>key&&I>=0)
        {a[I+1]=a[I];
         I--;}
    a[I+1]=key;
    }
    for(i=0;i<count;i++)
    printf("%d ",a[i]);
}