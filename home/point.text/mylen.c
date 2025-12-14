#include<stdio.h>
int mylen(char* p)
{
    int n=0;
    while(*(p+n)!='\n'&&*(p+n)!='\0')
        n++;
    return n;
}
int main()
{
    char a[20];//只能计数最多19个字符，最后补'\0'
    fgets(a,20,stdin);
    printf("%d",mylen(a));
    return 0;
}