#include <stdio.h>

int main(void)
{
    //Declaracao de variaveis
    int numero;

    //Entrada de Dados
    printf("Entre com um numero:\n");
    scanf("%d", &numero);

    //Processamento e Saida
    if (numero % 2 == 0) {
        printf("\nO numero %d e par.\n", numero);
    } else {
        printf("\nO numero %d e impar.\n", numero);
    }

    return 0;

}
