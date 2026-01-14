#include<stdio.h>
int main(){
    int x;
    x = 1;
    loop:
    printf("%d\n",x);
    x = x+1;
    if(x<=5)
    goto loop;
}