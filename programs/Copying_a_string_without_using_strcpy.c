// COpying without using strcpy
#include<stdio.h>
int main(){
    char a[100];
    char b[100];
    printf("Value of a is: ");
    scanf("%[^\n]",&a);
    int i=0;
    while(a[i]!='\0'){
        b[i]=a[i];
        i++;
    }
    b[i]='\0';
    printf("Value of b is: %s",b);
}