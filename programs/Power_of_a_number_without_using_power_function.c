// Power of a number without using power function
#include<stdio.h>
int main() {
    int n,m;
    int var=1;
    scanf("%d\n%d",&n,&m);
    for( int i =1;i<=m;i++){
        var = var*n;
    }
    printf("%d ki power %d hai %d",n,m,var);
}
