// #include <stdio.h>

// void firstOccurence(int arr[],int n, int key){
//     int start=0, end=n-1;
//     while(start<=end){
//         int mid= start+ (end-start)/2;
//         if(arr[mid]>key){
            
//         }
//     }
// }
// int main(){
//     int n, key;
//     // 1 2 2 2 3 4 5 6
//     printf("Enter n: ");
//     scanf("%d",&n);

//     int arr[n];
//     for(int i=0; i<n; i++){
//         scanf("%d",&arr[i]);
//     }

//     printf("Key: ");
//     scanf("%d",&key);
// }





#include <stdio.h>

void firstOccurence(int arr[], int n, int key) {
    int start = 0, end = n - 1;
    int ans = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] == key) {
            ans = mid;
            end = mid - 1;
        } 
        else if (arr[mid] > key) {
            end = mid - 1;
        } 
        else {
            start = mid + 1;
        }
    }

    if (ans != -1) {
        printf("First occurrence at index %d\n", ans);
    } else {
        printf("Not found\n");
    }
}

int main() {
    int n, key;
    printf("Enter n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Key: ");
    scanf("%d", &key);

    firstOccurence(arr, n, key);

    return 0;
}
