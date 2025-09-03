#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    // Declaração de variáveis
    int idade;
    char categoria[2]; // Tamanho 2 para armazenar o caractere e o terminador nulo

    // Entrada de Dados
    printf("Entre com a sua idade:\n");
    scanf("%d", &idade);
    printf("Digite sua categoria (B, M ou A):\n");
    scanf(" %c", &categoria[0]);

    // Processamento e Saída
    if (idade >= 18 && idade <= 70) {
        if (categoria[0] == 'B' || categoria[0] == 'b') {
            if (idade >= 18 && idade <= 24) printf("\nCodigo do seguro: 7\n");
            else if (idade >= 25 && idade <= 40) printf("\nCodigo do seguro: 4\n");
            else if (idade >= 41 && idade <= 70) printf("\nCodigo do seguro: 1\n");
        }
        else if (categoria[0] == 'M' || categoria[0] == 'm') {
            if (idade >= 18 && idade <= 24) printf("\nCodigo do seguro: 8\n");
            else if (idade >= 25 && idade <= 40) printf("\nCodigo do seguro: 5\n");
            else if (idade >= 41 && idade <= 70) printf("\nCodigo do seguro: 2\n");
        }
        else if (categoria[0] == 'A' || categoria[0] == 'a') {
            if (idade >= 18 && idade <= 24) printf("\nCodigo do seguro: 9\n");
            else if (idade >= 25 && idade <= 40) printf("\nCodigo do seguro: 6\n");
            else if (idade >= 41 && idade <= 70) printf("\nCodigo do seguro: 3\n");
        }
        else {
            printf("\nCategoria invalida. Use B, M ou A.\n");
        }
    }
    else {
        printf("\nIdade fora do intervalo permitido (18 a 70 anos).\n");
    }

    return 0;
}
