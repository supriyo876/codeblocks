#include<stdio.h>
 int cbr(int *x, int *y);
 int main (){
     int a,b;
     printf("enter any number:");
     scanf("%d%d",&a,&b);
     cbr(&a,&b);
     printf("a=%d and b=%d",a,b);

     return 0;


 }

 int cbr(int *x, int *
         y){
     *x=*x+1;
     *y=*y+1;
     return;

 }
