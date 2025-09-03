#include <stdio.h>

int main(void)
{
    //Declaracao de variaveis
    int idade;

    //Entrada de dados
    printf("Entre com sua idade:\n");
    scanf("%d", &idade);

    //Processamento e Saida
    if (idade <= 2){
        printf("\nRescem-Nascido\n");
    } else if (idade >= 3 && idade <= 11){
        printf("\nCrianca\n");
    } else if (idade >= 12 && idade <= 19){
        printf("\nAdolescente\n");
    } else if (idade >= 20 && idade >= 55){
        printf("\nAdulto\n");
    } else if (idade >= 55){
        printf("\nIdoso\n");
    } else {
        printf("\nResposta Invalida ;-;\n");
    }

    return 0;
}

