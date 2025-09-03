#include <stdio.h>

int main(void)
{
    //Declaracao de variaveis
    int a,b,c;
    char tipo[20];

    //Entrada de Dados
    printf("Entre com o primeiro valor:\n");
    scanf("%d", &a);
    printf("Entre com o segundo valor:\n");
    scanf("%d", &b);
    printf("Entre com o terceiro valor:\n");
    scanf("%d", &c);

    //Processamento
    // Verificação se forma um triangulo
    if (a > 0 && b > 0 && c > 0 && a + b > c && a + c > b && b + c > a)
        {
        // Determinação do tipo de triangulo
        if (a == b && b == c) {
            strcpy(tipo, "Equilatero");
        } else if (a == b || a == c || b == c) {
            strcpy(tipo, "Isosceles");
        } else {
            strcpy(tipo, "Escaleno");
        }
        printf("\n\tOs lados formam um triangulo %s.\n", tipo);
    } else {
        printf("\n\tOs lados nao formam um triangulo.\n");
    }

    // Pausa para manter o terminal aberto
    printf("\nPressione Enter para sair...");
    getchar();
    getchar();
    return 0;
}


