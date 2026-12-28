// Factorial
#include <stdio.h>
int main()
{
  int  n;
  int fac =1;
  scanf("%d",&n);
  while(n>0){
  fac = fac*n;
  n--;
  }
  printf("%d",fac);
  }