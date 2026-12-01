#include <stdio.h>

void linearSearch(int arr[], int n, int key){
    for(int i=0; i<n; i++){
        if(key==arr[i]){
            printf("Found a index %d",i);
            return;
        }
    }
    printf("Not found");
}

int main(){
    int n, key;
    printf("Enter n: ");
    scanf("%d",&n);

    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter key: ");
    scanf("%d",&key);

    linearSearch(arr,n,key);
}

