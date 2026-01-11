#include<stdio.h>
int main(){

   /* char name[50];
    double salary, salarywbo,bonus,Total;
    scanf("%s %lf %lf", name, &salary, &salarywbo);
    bonus = salarywbo*0.15;
    Total = salary + bonus;

    printf("TOTAL = R$ %.2lf\n", Total);*/
    int prod1, produ1;
    double prodpp1;
    int prod2, produ2;
    double prodpp2;

     scanf("%d %d %lf", &prod1,&produ1,&prodpp1);
     scanf("%d %d %lf", &prod2,&produ2,&prodpp2);

     double multi1=produ1*prodpp1;
     double multi2=produ2*prodpp2;

     double finalprod= multi1+multi2;
     printf("VALOR A PAGAR: R$ %.2lf", finalprod);



return 0;
}
