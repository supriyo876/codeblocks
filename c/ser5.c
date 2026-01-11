#include<stdio.h>
int main (){
    int i,n,sum=0;
    scanf("%d",&n);
    printf("1^1 + 2^2 + 3^3+....%d^%d\n",n,n);
    for(i=1; i<=n; i++){
        sum = sum+i*i;

    }
    printf("sum=%d\n",sum);
return 0;
}
