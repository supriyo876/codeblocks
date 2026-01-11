#include<stdio.h>
int main (){
    char oparator;
    int num1;
    int num2;
    int result;

     printf("enter any number:");
     scanf("%d\n",&num1);

     printf("enter any oparator(+,-,*,/):");
     scanf("%c\n",&oparator);

     printf("enter any number:");
     scanf("%d\n",&num2);

     switch(oparator){
     case  1:
        result= num1+num2;
        printf("%d\n",result);
        break;
     case  2:
        result= num1-num2;
        printf("%d",result);
        break;
     case  3:
        result= num1+num2;
        printf("%d",result);
        break;
      case  4:
        result= num1/num2;
        printf("%d",result);
        break;
      default: {
      printf("%c is not valid",oparator);
             }
     }
  return 0;
}
