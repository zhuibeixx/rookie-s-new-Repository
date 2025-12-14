#include<stdio.h>
#include<string.h>
#define N 4
void change(char** a,char** b)
{
    char* tmp=*a;
    *a=*b;
    *b=tmp;
}
int main()
{
    char* p[N]={"China","Chinese","African","Chile"};
    for(int i=0;i<N-1;i++)
        for(int I=i+1;I<N;I++)
            if(strcmp(p[i],p[I])>0)
                change(&p[i],&p[I]);
    for(int i=0;i<N;i++)
        printf("%s ",p[i]);
}