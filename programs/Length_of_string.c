// Length of string
#include<stdio.h>
int main ( ) {
    char str[5] = "Yadav";
    int count = 0;
    while (str[count]!='\0')
    {
        count++;
    }
    
    printf("%d",count);
}