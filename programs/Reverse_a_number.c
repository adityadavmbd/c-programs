// Reverse a number
#include<stdio.h>
int main(){
    int n;
    int rev = 0;
    int count;
    scanf("%d",&n);
    while(n!=0){
        count = n%10;
        rev = (rev*10) + count;
        n = n/10;  
    }
    printf("%d",rev);
}