#include <stdio.h>

int main()
{
    int N;
    char c;
    scanf("%d %c",&N,&c);
    int hang=(N/2.0 + 0.5),lie=N;
    for(int i=0;i<hang;i++)
    {
        if(i != 0 && i != hang-1)
        {
            printf("%c",c);
            for(int j=0;j<lie-2;j++)
                printf(" ");
            printf("%c\n",c);
        }
        else
        {
            for(int j=0;j<lie;j++)
                printf("%c",c);
            printf("\n");
        }
    }
    return 0;
}