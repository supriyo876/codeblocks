#include<stdio.h>
int main (){

   /* int marks[3];
    printf("enter phy:");
    scanf("%d",&marks[0]);

    printf("enter che:");
    scanf("%d",&marks[1]);

    printf("enter math:");
    scanf ("%d",&marks[2]);

    printf("enter math:");
    scanf ("%d",&marks[3]);



    printf("phy=%d,  chem=%d, math=%d", marks[0],marks[1],marks[2],marks[3]);



}*/
 //write a c programme to enter 3 prices of items and print their final cost with vat
  float price[3];

  printf("enter 3 prices:");
  scanf("%f",&price[0]);
  scanf("%f",&price[1]);
  scanf("%f",&price[2]);

  printf("total price: %f\n", price[0]+(0.18*price[0]));
  printf("total price: %f\n", price[1]+(0.18*price[1]));
  printf("total price: %f\n", price[2]+(0.18*price[2]));


  return 0;

}


