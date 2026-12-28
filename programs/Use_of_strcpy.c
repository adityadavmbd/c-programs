// USE OF STRCPY
#include<stdio.h>
#include<string.h>
int main(){
    char a[10] = "Aditya";
    char b[10];
    strcpy(b,a);
    printf("%s",b);
}