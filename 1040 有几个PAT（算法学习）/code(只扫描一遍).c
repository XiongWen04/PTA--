#include<stdio.h>
#include<stdlib.h>
int main(){
    int p=0,pa=0,pat=0;
    char c;
    while ((c=getchar())){
        if(c=='\n') break;
        if(c=='P')  p++;
        if(c=='A')  pa=(pa+p)%1000000007;
        if(c=='T')  pat=(pat+pa)%1000000007;
    }
    printf("%d\n",pat);
    return 0;
}
