#include<stdio.h>
int main(){
    char name[100];
    float sa;
    double se,total;
    scanf("%s",name);
    scanf("%f %lf",&sa,&se);
    total= sa+(se*15)/100;

    printf("TOTAL = R$ %d",total);
return 0;
}
