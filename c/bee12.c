#include<stdio.h>
int main (){

    float a,b,c;
    scanf("%f %f %f", &a,&b,&c);
    double pi=3.14159,tri,cir,tra,squ,rect;

    tri= 0.5*a*c;
    cir= pi* c*c;
    tra=(a+b)/2 * c;
    squ=b*b;
    rect= a*b;
     printf("TRIANGULO: %0.3lf\n",tri);
     printf("CIRCULO: %0.3lf\n",cir);
     printf("TRAPEZIO: %0.3lf\n",tra);
     printf("QUADRADO: %0.3lf\n",squ);
     printf("RETANGULO: %0.3lf\n",rect);

return 0;
}

