#include<stdio.h>
int main (){

    char name;
    double sa,sell,bonus;
    scanf("%c %lf %lf", &name,&sa,&sell);

    bonus= sa*0.5;
    printf("TOTAL = R$ %.2lf\n", bonus);

return 0;
}
