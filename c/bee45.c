#include<stdio.h>
int main (){
    double temp,p,q,r, a ,b, c;
    scanf("%lf %lf %lf",&a,&b,&c);
    if(a<c){temp = a; a = c; c = temp;}
    if (a<b){temp=a; a=b; b=temp;}
    if (b<c){temp = b; b=c; c=temp;}
    p = a*a;
    q = b*b;
    r = c*c;
    if (a>=b+c)printf("NAO FORMA TRIANGULO\n");
    else{
    if (p == q+r)printf("TRIANGULO RETANGULO\n");
    if (p > q+r)printf("TRIANGULO OBTUSANGULO\n");
    if (p < q+r)printf("TRIANGULO ACUTANGULO\n");
    if (a==b && b==c)printf("TRIANGULO EQUILATERO\n");
    else if (a==b || b==c || c==a)printf("TRIANGULO ISOSCELES\n");

    }

return 0;
}

