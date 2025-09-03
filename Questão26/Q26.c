#include <stdio.h>

int main(void)
{
    // Declaração de variáveis
    int n1, n2, soma, subtracao, multiplicacao, divisao;
    float resultado;
    char operacao;

    // Entrada de Dados
    printf("Entre com o primeiro numero:\n");
    scanf("%d", &n1);
    printf("Entre com o segundo numero:\n");
    scanf("%d", &n2);
    printf("Ecolha a operacao:\n");
    printf(" + Adicao\n");
    printf(" - Subtracao\n");
    printf(" * Multiplicacao\n");
    printf(" / Divisao\n");
    scanf(" %c", &operacao); // Adicionado espaço antes de %c para consumir o \n

    //Processamento
    switch (operacao){
        case '+':
            resultado = n1 + n2;
            break;
        case '-':
            resultado = n1 - n2;
            break;
        case '*':
            resultado = n1 * n2;
            break;
        case '/':
            resultado = (float)n1 / n2;
            break;
        default:
            printf("Operacao invalida!\n");
            return 1;
    }

    // Saída
    printf("%d %c %d = %.2f\n", n1, operacao, n2, resultado);

    // Pausa para manter o terminal aberto
    printf("Pressione Enter para sair...");
    getchar(); // Consome o \n deixado por scanf
    getchar(); // Aguarda a entrada do usuário

    return 0;
}



