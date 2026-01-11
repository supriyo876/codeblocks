#include<stdio.h>
 void calculateprice(float value);
 int main(){
     float value = 100;

     printf("value is :%f\n", value);//argument never reflect on parameter.that's why result 100
     calculateprice(value);     /* changes to parameter in function don't change
                                  the values in calling function*/
     return 0;
 }

void calculateprice(float value){
    value = value+(0.18 * value);
    printf("the final value is : %f\n", value);

}
