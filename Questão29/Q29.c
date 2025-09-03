#include <stdio.h>

int main(void)
{
    // Declaração de variáveis
    int n1, n2, n3, n4;

    // Entrada de Dados
    printf("Entre com o primeiro numero: ");
    scanf("%d", &n1);
    printf("Entre com o segundo numero: ");
    scanf("%d", &n2);
    printf("Entre com o terceiro numero: ");
    scanf("%d", &n3);
    printf("Entre com o quarto numero: ");
    scanf("%d", &n4);

    // Processamento e Saída
    printf("\n\tNumeros divisiveis por 2 e 3:\n");
    if (n1 % 6 == 0) printf("%d, ", n1);
    if (n2 % 6 == 0) printf("%d, ", n2);
    if (n3 % 6 == 0) printf("%d, ", n3);
    if (n4 % 6 == 0) printf("%d ",n4);

    // Se nenhum número for divisível, exibe mensagem
    if (n1 % 6 != 0 && n2 % 6 != 0 && n3 % 6 != 0 && n4 % 6 != 0) {
        printf("\n\tNenhum numero e divisivel por 2 e 3.");
    }
    printf("\n");

    // Pausa para manter o terminal aberto
    printf("\nPressione Enter para sair...");
    getchar();
    getchar();

    return 0;
}
