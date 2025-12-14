#include<stdio.h>
#include<string.h>
char a[80],b[80],c[81];
void oper(char* a,char* b,int k)
{
     int i=0;
        while(i<k&&i<80)
        {
            if(a[i]>=b[i])
            {
                c[i]=a[i]-b[i]+'0';
                i++;
            }
            else if(a[i]<b[i])
            {
                int n=i+1;
                while(a[n]=='0'&&n<k)
                    n++;
                a[n]-='1';
                c[i]=a[i]-b[i]+10+'0';
            }
        }
}
int main()
{
    int q=1;
    fgets(a,80,stdin);
    a[strcspn(a,"\n")]='\0';
    fgets(b,80,stdin);
    b[strcspn(b,"\n")]='\0';
    if(strlen(a)>strlen(b))
        oper(a,b,strlen(b));
    else if(strlen(a)==strlen(b))
    {
        int I=strlen(a);
        while(a[I]==b[I])
            I++;
        if(a[I]>=b[I])
            oper(a,b,strlen(b));
        else
        {
            oper(b,a,strlen(a));
            q=0;
        }
    }
    else
    {
        oper(b,a,strlen(a));
        q=0;
    }
    if(q==1)
    printf("%s",c);
    else
    {
        putchar('-');
        printf("%s",c);
    }
    return 0;
}