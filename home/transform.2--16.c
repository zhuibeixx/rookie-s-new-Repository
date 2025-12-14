#include <stdio.h>
int main()
{
    char a[4] = {'0'}, j;
    int s = 0, i, k, b[4]={0};
    while (1)
    {
        for (i = 0; i < 4; i++)
        {
            a[i] = getchar();
            if (a[0] != '\n' && a[1] != '\n' && a[2] != '\n' && a[3] != '\n')
                b[i] = a[i] - '0';
            else
                return 1;
        }
        s=0;
        for (k = 0; k < 4; k++)
            s = s * 2 + b[k];
        if(s>='0'&&s<='9') j=s+'0';
        else j=s-10+'a';
        printf("%c", j);
    }
    return 0;
}
/*(a[0]!='\n'&&a[1]!='\n'&&a[2]!='\n'&&a[3]!='\n')*/