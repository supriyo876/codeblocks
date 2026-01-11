#include<stdio.h>
int main(){
    float s,inc;
    int par;
    scanf("%f",&s);
    if (0<=s && s<=400.00){
        par=15;
        inc = (s*par)/100;
        s = s+inc;
        printf("Novo salario: %.2f\nReajuste ganho: %.2f\nEm percentual: %d %%\n",s,inc,par);
    }
    else if (400.01<s && s<=800.00){
        par=12;
        inc = (s*par)/100;
        s = s+inc;
        printf("Novo salario: %.2f\nReajuste ganho: %.2f\nEm percentual: %d %%\n",s,inc,par);
    }
    else if (800.01<s && s<=1200.00){
        par=10;
        inc = (s*par)/100;
        s = s+inc;
        printf("Novo salario: %.2f\nReajuste ganho: %.2f\nEm percentual: %d %%\n",s,inc,par);
    }
    else if (1200.01<s && s<=2000.00){
        par=7;
        inc = (s*par)/100;
        s = s+inc;
        printf("Novo salario: %.2f\n",s);
        printf("Reajuste ganho: %.2f\n",inc);
        printf("Em percentual: %d\n%%",par);
    }
    else if (2000.000<s){
        par=4;
        inc = (s*par)/100;
        s = s+inc;
        printf("Novo salario: %.2f\n",s);
        printf("Reajuste ganho: %.2f\n",inc);
        printf("Em percentual: %d %%\n",par);
    }

return 0;
}
