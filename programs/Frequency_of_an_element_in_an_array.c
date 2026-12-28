// frequency of an element in an array 
#include<stdio.h>
int main() {
    int a[100];
    int n,i,j;
    int frequency=0;
    int key;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
printf("Elements are  ");
for(int i=0;i<n;i++){
    printf("%d ",a[i]);
}
printf("Key is: ");
scanf("%d",&key);
for(int i=0;i<n;i++){
    if(a[i]==key)
    frequency++;
}
printf("Frequency of element %d is %d",key,frequency);
}
