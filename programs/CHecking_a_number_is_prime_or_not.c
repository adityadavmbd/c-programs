// Prime Number
#include <stdio.h>
int main()
{
  int  n;
  int temp;
  scanf("%d",&n);
  temp = 0;
  for(int i=2;i<n;i++){
    if(n%i==0)
    temp++;
  }
  if(temp>0)
  printf("Not Prime");
  else
  printf("Prime");
}
