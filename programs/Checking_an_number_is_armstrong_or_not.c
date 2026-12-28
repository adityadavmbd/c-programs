// Armstrong
#include <stdio.h>
int main()
{
  int  n;
  int temp;
  scanf("%d",&n);
  temp = n;
  int sum =0;
  while(n>0){
    sum = sum + (n%10)*(n%10)*(n%10);
    n = n/10;
  }
  if(temp==sum)
  printf("Armstrong");
  else
  printf("Not Armstrong");
}
