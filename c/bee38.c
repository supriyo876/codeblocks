#include<stdio.h>
int main (){
   int code,quantity ;
   float x ;
   scanf("%d %d",&code, &quantity);
   if (code==1)
     x = quantity * 4.00 ;
   else if (code==2)
     x = quantity * 4.50 ;
   else if (code==3)
     x = quantity * 5.00 ;
   else if (code==4)
     x = quantity * 2.00 ;
   else if (code ==5)
     x = quantity * 1.50 ;
   else
       printf("wrong code");

   printf("Total: R$ %.2f\n",x);

return 0;
}
