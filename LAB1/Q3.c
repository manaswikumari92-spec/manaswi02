#include <stdio.h>
int main(){
    int n, key, index;
    int found=0;
    printf("Enter n number: ");
    scanf("%d",&n);

    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Key= ");
    scanf("%d", &key);
    
    for(int i=0; i<n; i++){
        if(key==arr[i]){
            index=i;
            found=1;
            break;
        }
    }
    if(found==1){
        printf("Found at index %d",index);
    }
    else{
        printf("Not Found");
    }
}