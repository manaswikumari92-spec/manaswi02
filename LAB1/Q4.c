#include <stdio.h>
int main(){
    int n;
    printf("ENter n numbrs: ");
    scanf("%d",&n);

    int arr[n+1];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }

    int insert;
    printf("Enter a number to insert: ");
    scanf("%d", &insert);
    
    int index;
    printf("Enter a index to insert number: ");
    scanf("%d",&index);

    for(int i=n; i>index; i--){
        arr[i]=arr[i-1];
    }
    arr[index]=insert;

    for(int i=0; i<n+1; i++){
        printf("%d",arr[i]);
        printf(" ");
    }
}