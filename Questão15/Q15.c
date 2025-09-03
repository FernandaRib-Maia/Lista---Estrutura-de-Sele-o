#include <stdio.h>
#include <math.h>

int main(void)
{
    //Declaracao de variaveis
    int op;
    float n1, n2,resultado;

    //Entrada de Dados
    do{
        printf("\nMenu de Opcoes :\n");
        printf(" 1. Soma \n");
        printf(" 2. Raiz Quadrada\n");
        printf(" 3. Finalizar\n");
        printf("Escolha a opcao desejada (1 a 3):\n");
            scanf("%d", &op);

    //Processamento e Saida
        switch(op){
            case 1:
                printf("Entre com o primeiro numero:\n");
                scanf("%f", &n1);
                printf("Entre com o segundo numero:\n");
                scanf("%f", &n2);
                resultado = n1 + n2;
                printf("\nO resultado da soma e: %.2f\n", resultado);
                break;
            case 2:
                printf("Entre com o primeiro numero:\n");
                scanf("%f", &n1);
                resultado = sqrt(n1);
                printf("\n O resultado da raiz quadrada e: %.2f\n", resultado);
                break;
            case 3:
                printf("\nPrograma Finalizado\n");
                break;
            default:
                printf("\nOpcao Invalida ! Tente Novamente\n");
        }
    } while (op != 3);

    return 0;
}
