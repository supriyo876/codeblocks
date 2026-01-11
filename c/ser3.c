#include<stdio.h>
int main (){
    int n1,n2,i,j,sum;
    scanf("%d %d",&n1,&n2);
    printf("1*2+ 2*3+ 3*4+....+%d*%d", n1,n2);
    i=1;
    j=1;
    while(i<=n1 && j<=n2){
      sum = sum + i*j;
      i= i+1;
      j= j+1;
    }
    printf("=%d",sum);

return 0;
}
