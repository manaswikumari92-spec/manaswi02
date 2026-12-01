#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

int push(struct Node **head, int x){
    struct Node *node = malloc(sizeof *node);
    if(node==NULL){
        return 0;
    }
    node->data=x;
    node->next=*head;
    *head=node;
    return 1;
}

int pop(struct Node **head, int *x){
    if(*head==NULL){
        return 0;
    }
    struct Node *temp = *head;
    *head =temp->next;
    free(temp);
    return 1;
}

void display(const struct Node *head){
    for(;head!=NULL; head=head->next){
        printf("%d ",head->data);
    }
    printf("\n");
}

int main(void){
    struct Node *head=NULL;
    int n,x;
    int status=0;

    if(scanf("%d",&n)!=1){
        return 1;
    }

    for(int i=0; i<n; i++){
        if(scanf("%d",&x)!=1){
            status=1;
            break;
        }
        if(!push(&head, x)){
            printf("Overflow\n");
        }
    }

    if(status ==0){
        printf("Top to bottom: ");
        display(head);
        printf("Popped: ");
    }
    while(pop(&head, &x)){
        if(status==0){
            printf("%d ",x);
        }
    }
    if(status==0){
        printf("\n");
    }

    return status;
}