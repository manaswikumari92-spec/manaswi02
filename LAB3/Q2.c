#include <stdio.h>

void binarySearch(int arr[], int n, int key){

    // printf("Hello");
    int start=0, end=n-1;
    while(start<=end){
        int mid= start+ (end-start)/2;
        if(arr[mid]<key){
            start=mid+1;
        }
        else if(arr[mid]>key){
            end=mid-1;
        }
        else{
            printf("Found at index %d",mid);
            return;
        }
    }
}

int main(){
    int n, key;
    // 5 8 12 15 23 34 41

    printf("Enter n: ");
    scanf("%d",&n);

    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }

    printf("Key: ");
    scanf("%d",&key);

    binarySearch(arr,n,key);
}