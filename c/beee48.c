#include <stdio.h>

int main() {
    float salary, reajuste_ganho, novo_salario;
    int percentual;

    // Input salary
    scanf("%f", &salary);

    // Determine the readjustment rate based on the salary
    if (salary >= 0 && salary <= 400.00) {
        percentual = 15;
    } else if (salary >= 400.01 && salary <= 800.00) {
        percentual = 12;
    } else if (salary >= 800.01 && salary <= 1200.00) {
        percentual = 10;
    } else if (salary >= 1200.01 && salary <= 2000.00) {
        percentual = 7;
    } else {
        percentual = 4;
    }

    // Calculate new salary and reajuste (money earned)
    reajuste_ganho = salary * percentual / 100.0;
    novo_salario = salary + reajuste_ganho;

    // Print the results
    printf("Novo salario: %.2f\n", novo_salario);
    printf("Reajuste ganho: %.2f\n", reajuste_ganho);
    printf("Em percentual: %d %%\n", percentual);

    return 0;
}

