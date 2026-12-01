#include <stdio.h>

int sum(int a[],int n){
    int s=0;
    for(int i=0; i<n; i++){
        s=s+a[i];
    }
    return s;
}

int maxOf(int a[],int n){
    int max=a[0];
    for(int i=0; i<n; i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    return max;
}

int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Sum %d, Max %d",sum(arr,n),maxOf(arr,n));
    return 0;
}