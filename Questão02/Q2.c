#include<stdio.h>

int main(void)
{
    //Declaracao de Variaveis
    float salario, salario_reajustado = 0;

    //Entrada de Dados
    printf("Entre com o valor do salario\n");
    scanf("%f", &salario);

    //Processamento

    if (salario <= 500){
        salario_reajustado = 1.3 * salario;
        printf("\nO seu salario reajustado e: %.2f\n", salario_reajustado);
    }else
        printf("\nO funcionario nao tem direito a aumento\n");

    return 0;
}
