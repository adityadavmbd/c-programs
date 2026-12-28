// Sum of digits of a number
#include<stdio.h>
int main(){
    int n;
    int count=0;
    scanf("%d",&n);
    while(n>0){
     count = count + n%10;
     n = n/10;
     }
     printf("%d",count);
}