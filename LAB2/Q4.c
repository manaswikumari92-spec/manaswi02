#include <stdio.h>

int search(int a[],int n,int key){
    for(int i=0; i<n; i++){
        if(a[i]==key){
            return i;
        }
    }
    return -1;
}

int main(){
    int n=4,key;
    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Key: ");
    scanf("%d",&key);
    int index=search(arr,n,key);
    if(index==-1){
        printf("Not found");
    }
    else{
        printf("Found at index %d",index);
    }
    return 0;
}