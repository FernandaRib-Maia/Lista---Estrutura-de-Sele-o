#include <stdio.h>

int main(void)
{
    //Declaracao de variaveis
    int idade;

    //Entrada de Dados
    printf("Entre com sua idade: \n");
    scanf("%d", &idade);

    //Processamento e Saida
    if (idade>= 18)
        printf("\nVoce e maior de idade.\n");
    else
        printf("\nVoce e menor de idade.\n");

    return 0;
}
