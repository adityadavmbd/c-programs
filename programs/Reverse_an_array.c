// Reverse An ARRAY
#include<stdio.h>
int main(){
    int arr[10];
    int n;
    scanf("%d",&n);
    printf("\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0,j=n-1;i<j;i++,j--){
       int temp = arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
    printf("reverse array \n");
    for(int i=0.;i<n;i++){
        printf("%d ",arr[i]);
    }
}
