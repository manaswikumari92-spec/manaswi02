// # include <stdio.h>
// void minMax(int a[], int n, int *mn, int *mx){
//     for(int i =0;i<n;i++){
//         if(a[i]<*mx) *mx = a[i];
//         if(a[i]>*mn) *mn = a[i];
//     }
// }
// int main(){
//     int arr[] = {12,45,7,23,9};
//     int size = 5;
//     int min = 0;
//     int max = 0;
//     minMax(arr,size,&min,&max);
//     printf("OUTPUT Min = %d, Max = %d",min,max);
// }




#include <stdio.h>

void minMax(int a[], int n, int *mn, int *mx) {
    *mn = a[0];
    *mx = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] < *mn) {
            *mn = a[i];
        }
        if (a[i] > *mx) {
            *mx = a[i];
        }
    }
}

int main() {
    int arr[] = {12, 45, 7, 23, 9};
    int size = 5;
    int min, max;

    minMax(arr, size, &min, &max);
    printf("OUTPUT Min = %d, Max = %d\n", min, max);

    return 0;
}