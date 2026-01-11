#include<stdio.h>
int main (){

    double radius, pi=3.14159;
    scanf("%lf",&radius);

    double volume=(4/3.0)*pi*radius*radius*radius;

    printf("VOLUME = %.3lf",volume);

return 0;
}
