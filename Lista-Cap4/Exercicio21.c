/******************************************************************************
Questão 21. Cálculo de Reajuste Salarial com Base em Categorias — Uma empresa concederá
aumentos salariais diferenciados de acordo com o cargo e o tempo de serviço. Crie um programa que
leia o salário atual e o código do cargo (1 = Técnico; 2 = Gerente; 3 = Demais Cargos). Calcule o novo
salário segundo os percentuais:
• Técnico (Código 1): 15% de aumento se salário <= 3000; 10% se salário > 3000.
• Gerente (Código 2): 10% de aumento se salário <= 5000; 5% se salário > 5000.
• Demais Cargos (Código 3): 8% de aumento fixo.
Exiba o valor do aumento em reais e o novo salário reajustado.
*******************************************************************************/
#include <stdio.h>

int main() {
    double salario, aumento, novo_salario;
    int codigo;

    printf("Digite o salario atual e o codigo do cargo (1-Tecnico, 2-Gerente, 3-Demais): ");
    scanf("%lf %d", &salario, &codigo);

    switch (codigo) {
        case 1:
            if (salario <= 3000.0) {
                aumento = salario * 0.15;
            } else {
                aumento = salario * 0.10;
            }
            break;
        case 2:
            if (salario <= 5000.0) {
                aumento = salario * 0.10;
            } else {
                aumento = salario * 0.05;
            }
            break;
        case 3:
            aumento = salario * 0.08;
            break;
        default:
            printf("Codigo invalido!\n");
            return 1;
    }

    novo_salario = salario + aumento;

    printf("Valor do aumento: R$ %.2f\n", aumento);
    printf("Novo salario: R$ %.2f\n", novo_salario);

    return 0;
}