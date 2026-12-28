// Check pos,neg,even,odd
#include<stdio.h>
int main(){
    int arr[10];
    int n;
    int pos=0,even=0,neg=0,odd=0;
    printf("Number of elements are\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
         even++;
        }
        else
            odd++;
        
        if(arr[i]>0){
            pos++;
        }
        else 
        neg++;
    }
    printf("Total Positive number are %d\n",pos);
    printf("Total Negative number are %d\n",neg);
    printf("Total Odd number are %d\n",odd);
    printf("Total Even number are %d\n",even);
}