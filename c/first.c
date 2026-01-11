/*write a function that prints namaste
if users is indian & bonjour if the user is french*/
#include <stdio.h>
//function prototype
 void namaste();
 void bonjour();
//function call
int main (){
    char ch;
    printf("enter f for french i for ind :");
    scanf("%c", &ch);

 /*if(ch=='f'){
      bonjour();
  }
  else {
    namaste();
  }*/
  bonjour();
  return 0;
}
 //function deffination
 void namaste(){
  printf("namaste\n");
 }

 void bonjour(){
  printf("bonjour\n");
  namaste();
 }
