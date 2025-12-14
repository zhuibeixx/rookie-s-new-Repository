#include<stdio.h>
#include<string.h>
void mycpy(char* a,char* b)
{
    int n=0;
    while(*(b+n)!='\0')
    {
        *(a+n)=*(b+n);
        n++;
    }
    if(*(a+n)!='\0')
        *(a+n)='\0';
}
int main()
{
    char a[20],b[20];
    fgets(a,20,stdin);
    a[strcspn(a,"\n")]='\0';
    fgets(b,20,stdin);
    b[strcspn(b,"\n")]='\0';
    mycpy(a,b);
    printf("%s",a);
    return 0;
}