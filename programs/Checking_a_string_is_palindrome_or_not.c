// Checking a string is palindrome or not 
#include<stdio.h>
int main(){
    char a[100];
    int flag=0;
    gets(a);
    int len = 0;
    while(a[len]!='\0'){
        len++;
    }    
    printf("length of string is %d\n",len);
    for(int i=0,j=len-1;i<j;i++,j--){
        if(a[i]!=a[j])
        flag=1;
    }
    if(flag==1)
    printf("Not a palindrome");
    else 
    printf("palindrome");
}