// DECIMAL TO BINARY
#include<stdio.h>
int main() {
    int n,i,rem,j;
    int arr[10];
    i = 0;
    scanf("%d",&n);
    while(n){
     rem = n%2;
    n = n/2;
    arr[i] = rem;
    i++;
}
for(j= i-1;j>=0;j--){
    printf("%d",arr[j]);
}
}