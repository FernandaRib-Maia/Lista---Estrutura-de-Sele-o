#include <stdio.h>

int main(void)
{
    //Declaracao de variaveis
    float n1,n2;

    //Entrada de Dados
    printf("Entre com o primeiro numero:\n");
    scanf("%f", &n1);
    printf("Entre com o segundo numero:\n");
    scanf("%f", &n2);

    //Processamento e Saida
    if (n1 > n2 ){
        printf("\n%.2f\n", n2);
    } else if (n2 > n1){
        printf("\n%.2f\n", n1);
    } else {
        printf("Erro ;-;");
    }
    return 0;
}
