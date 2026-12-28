//  MAximum element in a array
#include <stdio.h>
int main(){
    int n,arr[100];
    int sum=0;
    scanf("%d",&n);
    for(int i =0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    int max = arr[0];
    for(int i =0;i<n;i++){
        if(arr[i]>max)
      arr[i]=max;
    }
    printf("maximum is %d",max);

}
