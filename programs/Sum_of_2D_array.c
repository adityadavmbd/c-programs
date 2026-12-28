// Sum of 2D array
#include<stdio.h>
int main(){
    int a[3][3],b[3][3],sum[3][3];
    printf("First array\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
        scanf("%d",&a[i][j]);
    }
    for(int i=0;i<3;i++){
        printf("\n");
        for(int j=0;j<3;j++)
        printf("%d ",a[i][j]);
    }

    printf("\nSecond array\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
        scanf("%d",&b[i][j]);
    }
     for(int i=0;i<3;i++){
        printf("\n");
        for(int j=0;j<3;j++)
        printf("%d ",b[i][j]);
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
        sum[i][j]= a[i][j] + b[i][j];
        }
    printf("\nSum is \n");
    for(int i=0;i<3;i++){
        printf("\n");
        for(int j=0;j<3;j++)
        printf("%d ",sum[i][j]);
    }
}