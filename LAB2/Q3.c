#include <stdio.h>

void doubleAll(int a[],int n){
    for(int i=0; i<n; i++){
        a[i]=a[i]*2;
    }
}

int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    doubleAll(arr,n);
    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
    return 0;
}