#include<stdio.h>
#include<string.h>
#define N 4
int main()
{
    char a[100]={0};
    fgets(a,100,stdin);
    a[strcspn(a,"\n")]='\0';
    char* p[N];
    int word=0,i=0,I=0;
    while(a[i]!='\0')
    {
        if(word==0&&a[i]!=' ')
        {
            word=1;
            p[I++]=&a[i];
        }
        else if(a[i]==' ')
            word=0;
        i++;
    }
    for(int j=0;j<N;j++)
        printf("%s ",p[j]);
    return 0;
}