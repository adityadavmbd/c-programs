// Counting length of string without using strlen 
#include<stdio.h>
int main(){
    char a[100];
    gets(a);
    int count = 0;
    while(a[count]!='\0'){
    count++;
    }
    printf("Length of string is: %d",count);
}
