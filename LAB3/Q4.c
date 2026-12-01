#include <stdio.h>

void posMax(int arr[], int n){
    int max=arr[0], index;
    for(int i=1; i<n; i++){
        if(max<arr[i]){
            max=arr[i];
            index=i;
        }
    }
    printf("Max = %d at index %d",max,index);
}

int main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);

    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    
    posMax(arr,n);
}