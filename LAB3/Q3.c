#include <stdio.h>

int countOccurences(int arr[], int n, int key){
    int count=0;
    for(int i=0; i<n; i++){
        if(arr[i]==key){
            count++;
        }
    }
    return count;
}

int main(){
    int n, key;
    printf("Enter n: ");
    scanf("%d",&n);

    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }

    printf("Key: ");
    scanf("%d",&key);

    printf("Count= %d",countOccurences(arr,n, key));
}