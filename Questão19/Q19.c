#include <stdio.h>

int main(void)
{
    //Declaracao de variaveis
    float salario_minimo, horas_trabalhadas, num_dependentes,valor_dependentes, horas_extras, valor_hora, salario;
    float salario_bruto, salario_liquido, irrf, gratificacao;

    //Entrada de Dados]
    printf("\n\tEntre com o valor do salario minimo :");
    scanf("%f", &salario_minimo);
    printf("\n\tEntre com o numero de horas  trabalhadas :");
    scanf("%f", &horas_trabalhadas);
    printf("\n\tEntre com o numero de dependentes :");
    scanf("%f", &num_dependentes);
    printf("\n\tEntre com o numero de horas extras :");
    scanf("%f", &horas_extras);

    //Processamento
    valor_hora = salario_minimo / 5;
    salario = horas_trabalhadas * valor_hora;
    valor_dependentes = 32 * num_dependentes;
    salario_bruto = salario + valor_dependentes + (horas_extras * valor_hora * 1.5); // Salário bruto com horas extras a 50%

    // Cálculo do IRRF
    if (salario_bruto < 200) {
        irrf = 0; // Isento
    } else if (salario_bruto >= 200 && salario_bruto <= 500) {
        irrf = salario_bruto * 0.10; // 10%
    } else {
        irrf = salario_bruto * 0.20; // 20%
    }

    // Cálculo do salário líquido
    salario_liquido = salario_bruto - irrf;

    // Determinação da gratificação
    if (salario_liquido <= 350) {
        gratificacao = 100;
    } else {
        gratificacao = 50;
    }

    // Salário a receber (salário líquido + gratificação)
    float salario_a_receber = salario_liquido + gratificacao;

    // Saída de Dados
    printf("Salario a receber do funcionario: %.2f reais\n", salario_a_receber);
    printf("Quantidade de horas extras trabalhadas: %.0f horas\n", horas_extras);

    return 0;


}
