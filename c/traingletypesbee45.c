#include<stdio.h>
int main () {
    double a,b,c,temp;
    scanf("%lf %lf %lf", &a, &b, &c);

    if(a<b && a<c && b<c){
        temp = a;
         a = b;
         b = c;
         c = temp;

    }
    printf(" %.lf\n %.lf\n %.lf\n ", a, b, c);
return 0;
}
