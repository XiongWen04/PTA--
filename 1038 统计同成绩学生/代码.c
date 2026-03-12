#include <stdio.h>

int main()
{
    int N,appear[101]={0},tmp;
    scanf("%d",&N);
    for(int i=0;i<N;i++)
    {
        scanf("%d",&tmp);
        appear[tmp]++;
    }
    scanf("%d",&N);
    for(int i=0;i<N;i++)
    {
        if(i != 0)
            printf(" ");
        scanf("%d",&tmp);
        printf("%d",appear[tmp]);
    }
    return 0;
}