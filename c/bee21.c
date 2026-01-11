#include<stdio.h>
int main (){
   double x;
   int note[7]={100,50,20,10,5,2,1}, coin[5]={50,25,10,5,1};
   int Mnotes[7],Mcoins[5],a,i;
   scanf("%lf",&x);
   a=x;
   for(i=0; i<7; i++){
    Mnotes[i]= a / note[i];
    a = a %  note[i];
   }
   a = x * 100;
   a = a % 100;
   for(i=0; i<5; i++){
    Mcoins[i] = a / coin[i];
    a = a % coin[i];
   }
   printf("NOTAS:\n");
   for(i=0; i<6; i++){
    printf("%d nota(s) de R$ %d.00\n",Mnotes[i], note[i]);
   }
   printf("MOEDAS:\n");
   printf("%d moeda(s) de R$ %.2f\n", Mnotes[6],(float)note[6]);
   for(i=0; i<5; i++){
    printf("%d moeda(s) de R$ %.2f\n",Mcoins[i], (float)coin[i]/100);
   }

return 0;
}
