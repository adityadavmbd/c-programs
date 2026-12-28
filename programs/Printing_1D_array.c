// Printing 1 D array
#include<stdio.h>
int main() {
    int arr[5];
    int n;
    printf("Enter a number: ");
    for(int i=0;i<5;i++){
    scanf("%d",&arr[i]);
    }
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
}