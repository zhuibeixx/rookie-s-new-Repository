#include<stdio.h>
#include<string.h>
void zh(char* a,char* b)
{
    char tmp[10];
    strcpy(tmp,a);
    strcpy(a,b);
    strcpy(b,tmp);
}
int main()
{
    char* a,* b;
    char j[10]="Hello",k[10]="World";
    a=k;
    b=j;
    zh(a,b);
    printf("%s %s",a,b);
    return 0;
}