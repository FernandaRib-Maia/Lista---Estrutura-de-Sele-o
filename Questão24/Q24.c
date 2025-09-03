#include <stdio.h>

int main(void)
{
    // Declaração de variáveis
    int a, b, c, temp;

    // Entrada de Dados
    printf("Entre com o primeiro valor: ");
    scanf("%d", &a);
    printf("Entre com o segundo valor: ");
    scanf("%d", &b);
    printf("Entre com o terceiro valor: ");
    scanf("%d", &c);

    //Processamento
    // Ordenação usando comparações completas
    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }
    if (b > c) {
        temp = b;
        b = c;
        c = temp;
    }
    if (a > b) { // Verifica novamente a e b após a troca com c
        temp = a;
        a = b;
        b = temp;
    }

    // Saída
    printf("Valores em ordem crescente: %d, %d, %d\n", a, b, c);

    return 0;
}
