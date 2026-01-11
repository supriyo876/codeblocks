/*#include<stdio.h>

float convertTemp(float celcius);
 int main(){
 float far = convertTemp(45);
 printf("far is: %f", far);

 }

float convertTemp(float celcius){

    float far= celcius*(9.0/5.0)+32;
    return far;

}*/
/* write a function to calculate percentage of a student
from marks in science ,math,bangla*/
#include<stdio.h>

int calparcentage(int science, int math, int bangla);
int main(){
    int sc = 78;
    int mt =59;
    int bn =89;

       printf("parcentage is:%d\n",calparcentage(sc,mt,bn));
        return 0;

}



int calparcentage (int science, int math, int bangla){
    return((science+math+bangla)/3);

}







