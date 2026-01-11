// when a function calls itself, it's call recursion
#include<stdio.h>
 void printhlw(int count);
 int main (){
     printhlw(5);
     return 0;
 }
 void printhlw(int count){
     if (count==0){
        return;
     }
     printf("hello world\n");
     printhlw(count-1);

 }

