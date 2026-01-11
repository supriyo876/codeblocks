#include<stdio.h>
int main (){
    int i=1,n,sum=0;
    scanf("%d",&n);
    printf("1+2+3+4+5+.....+%d",n);

    while (i<=n){
        sum = sum+i;
        i=i+1;
    }
    printf("=%d",sum);
 return 0;
 }
