#include <stdio.h>
int main()
{
    char string[20];
    int i, num, word;
    gets(string[20]);
    do
    {
        int k = 0;
        word=0;
        if (string[k] != '\0'&&word==1)
        {
            i++;
            k++;
        }
        else if(getchar()!='\n')
            word=1;


    } while (1);
}