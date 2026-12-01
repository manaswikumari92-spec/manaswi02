// #include <stdio.h>
// #define MAX 5
// typedef struct {
//     int items[MAX];
//     int top;
// }AStack;

// void push(AStack *s, int x){
//     if(s->top==MAX-1){
//         printf("Overflow\n");
//         return;
//     }
//     s->items[++s->top]=x;
// }

// int pop(AStack *s){
//     if (s->top==-1){
//         printf("Underflow\n");
//         return -1;
//     }
//     return s->items[s->top--];
// }



#include <stdio.h>
#define MAX 5

int stack[MAX];
int top=-1;

int push(int x){
    if(top==MAX-1){
        return 0;
    }
    stack[++top]=x;
    return 1;
}

int pop(int *x){
    if(top==-1){
        return 0;
    }
    *x= stack[top--];
    return 1;
}

int main(void){
    int n,x;
    if(scanf("%d", &n) !=1){
        return 1;
    }
    for(int i=0; i<n; i++){
        if(scanf("%d", &x) !=1){
            return 1;
        }
        if(!push(x)){
            printf("Overflow\n");
        }
    }

    while(pop(&x)){
        printf("%d ",x);
    }
    printf("\n");

    return 0;
}