#include<stdio.h>
#include<string.h>
void zh(char** a,char** b)
{
    char* tmp=*a;
    *a=*b;
    *b=tmp;
}//交换两数组中的值
int main()
{
    int n,I=0;
    scanf("%d",&n);
    getchar();
    int b[n];//记录大写首字母的偏移量，并用下标标记是谁改变了
    char s[n][20];
    char* p[n];
    for(int i=0;i<n;i++)
    {
        gets(s[i]);
        p[i]=&s[i][0];
        if(s[i][0]>='A'&&s[i][0]<='Z')
        {
            s[i][0]+='a'-'A';
            b[i]='A'-'a';
        }//满足忽略大小写
    }
    for(int i=n-1;i>=0;i--)
    {
        for(int k=i-1;k>=0;k--)
        {
            if(strcmp(s[k],s[i])>0)
            {
                zh(&s[k],&s[i]);
                int tmp=b[k];//其位置改变的同时偏移量位置也应改变
                b[k]=b[i];
                b[i]=tmp;
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        s[i][0]+=b[i];   
        printf("%s ",p[i]);
    }
    return 0;
}