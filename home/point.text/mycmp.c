#include<stdio.h>
#include<string.h>
int mycmp(char* a,char* b)
{
    int n=0;
    while(*(a+n)!='\0'&&*(b+n)!='\0')
    {
        if(*(a+n)!=*(b+n))
            return *(a+n)-*(b+n);
        n++;
    }
    return 0;
}
int main()
{
    char a[20],b[20];
    fgets(a,20,stdin);
    a[strcspn(a,"\n")]='\0';
    fgets(b,20,stdin);
    b[strcspn(b,"\n")]='\0';
    printf("%d",mycmp(a,b));
    return 0;
}