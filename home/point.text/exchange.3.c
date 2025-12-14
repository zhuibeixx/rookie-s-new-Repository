#include<stdio.h>
int main()
{
    char* a,* b;
    char j[10]="Hello",k[10]="World";
    a=k;
    b=j;
    char* tmp=a;
    a=b;
    b=tmp;
    printf("%s %s",a,b);
    return 0;
}