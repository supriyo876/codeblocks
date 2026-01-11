#include <stdio.h>

int main()
{
    int code;
    scanf("%d", &code);

    switch(code)
    {
    case 61:
        printf("Brasilia");
        break;
    case 71:
        printf("Salvador");
        break;
    case 11:
        printf("Sao Paulo");
        break;

    case 21:
        printf("Rio de Janeiro");
        break;

    case 32:
        printf("Juiz de Fora\n");
        break;
    case 19:
        printf("Campinas\n");
        break;
    case 27 :
        printf("Vitoria\n");
        break;

    case 31:
        printf("Belo Horizonte\n");
        break;

    default:
        printf("Better luck next time !! \n");
        break;

    }
}
