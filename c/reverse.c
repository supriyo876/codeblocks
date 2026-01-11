#include<stdio.h>
int main (){
   int n,reverse=0, remainder;
   printf("enter :");
   scanf("%d",&n);
   while(n != 0){
    remainder= n%10;
    reverse= reverse * 10 +remainder;
    n/=10;
   }
   printf("reversed = %d",reverse);
return 0;
}
