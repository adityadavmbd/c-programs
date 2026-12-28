// Search for an element in an array
#include<stdio.h>
int main() {
    int arr[10];
    int n,i;
    int key;
    int flag=0,pos =0; 
  scanf("%d",&n);
  for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
  }
  for(int i=0;i<n;i++){
    printf("%d  ",arr[i]);
  }
printf("\n");
  printf("Key is\n");
  scanf("%d",&key);
  for(int i =0;i<n;i++){
  if(arr[i]==key){
  flag=1;
  pos = i+1;
  break;
  }
}
  if(flag==1)
  printf("Key is %d which is present at position %d",key,pos);
 else 
 printf("Key is not present");
}
