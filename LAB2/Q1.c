#include <stdio.h>

void badSwap(int x,int y){
    int temp=x;
    x=y;
    y=temp;
}

void swap(int *x,int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
}

int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    badSwap(a,b);
    printf("badSwap: %d %d\n",a,b);
    swap(&a,&b);
    printf("swap: %d %d",a,b);
    return 0;
}