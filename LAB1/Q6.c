#include <stdio.h>

struct Student{
    char name[20];
    int roll;
    float marks;
};

int main(){
    int n;
    printf("Enter n number: ");
    scanf("%d",&n);

    struct Student s[n];

    for(int i=0; i<n; i++){
        scanf("%s %d %f",s[i].name,&s[i].roll,&s[i].marks);
    }

    int topper=0;
    for(int i=1; i<n; i++){
        if(s[i].marks>s[topper].marks){
            topper=i;
        }
    }

    printf("Topper: %s (%.1f)",s[topper].name,s[topper].marks);
}