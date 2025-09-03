#include <stdio.h>

int main(void)
{
    //Declaracao de variaveis
    float salario, salario_reajustado1 = 0,salario_reajustado2 = 0;

    //Entrada de dados
    printf("Entre com o valor do salario\n");
    scanf("%f", &salario);

    //Processamento e Saida
     if (salario <= 300){
        salario_reajustado1 = 1.5 * salario;
        printf("\nO seu salario reajustado e: %.2f\n", salario_reajustado1);
    } else {
        salario_reajustado2 = 1.3 * salario;
        printf("\nO seu salario reajustado e: %.2f\n", salario_reajustado2);
      }

    return 0;
}

