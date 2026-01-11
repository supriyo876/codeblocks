#include<stdio.h> // pointer to pointer
/*int main (){
    int price = 100;
    int *ptr =&price;



    printf(" %d\n",price);
    printf(" %d\n",&ptr);
    printf("%d\n",*ptr);


    return 0;

}*/
 int main(){
     int i=5;
     int *ptr =&i;
     int **pptr = &ptr;

     printf("%d\n", **pptr);
     return 0;

 }
