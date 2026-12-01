# include <stdio.h>
float average(int a[], int n){
    int sum = 0;
    for(int i =0;i<n;i++){
        sum += a[i];
    }
    return sum/n;
}
int main(){
    int arr[] = {10,20,30,40,50};
    int size = 5;
    float averag = average(arr,size);
    int number = 0;
    for(int i = 0;i<size;i++){
        if(averag<arr[i]) number++;
    }
    printf("OUTPUT Average = %.2f, Above = %d",averag,number);
}