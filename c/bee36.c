#include<stdio.h>
#include<math.h>
int main (){
    double cal,r1,r2, a,b,c;
    scanf("%lf %lf %lf", &a, &b, &c);
    cal = (b*b)-(4*a*c);
    if(a==0 || cal<0){
        printf("Impossivel calcular\n");
    }
    else{
    r1 = (-b + sqrt(cal))/(2 *a);
    r2 = (-b - sqrt(cal))/(2 *a);
    printf("R1 : %.5lf\n",r1);
    printf("R2 : %.5lf\n",r2);
    }
return 0;
}
