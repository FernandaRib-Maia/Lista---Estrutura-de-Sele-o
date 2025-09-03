#include <stdio.h>
#include <string.h> // Necessário para strcpy

int main(void)
{
    // Declaração de variáveis
    int num;
    char quale[20]; // String para armazenar o texto

    // Entrada de Dados
    printf("Entre com um numero: ");
    scanf("%d", &num);

    // Processamento
    if (num > 0) {
        strcpy(quale, "\n\tNUMERO POSITIVO");
    } else {
        if (num < 0) {
            strcpy(quale, "\n\tNUMERO NEGATIVO");
        } else {
            strcpy(quale, "\n\tZero");
        }
    }

    // Saída
    printf("%s\n", quale);

    // Pausa para manter o terminal aberto
    printf("\nPressione Enter para sair...");
    getchar();
    getchar();

    return 0;
}
