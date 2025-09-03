#include<stdio.h>
#include <string.h>

int main (void)
{
    //Declaracao de Variaveis
    char senha[20];

    //Entrada de Dados
    printf("Entre com a senha :\n");
    scanf("%s", &senha);

    //Processamento e Saida
    if (strcmp(senha, "ASDFG")==0){
        printf("\nAcesso permitido\n");
    }else
        printf("\nAcesso negado\n");

    return 0;

}
