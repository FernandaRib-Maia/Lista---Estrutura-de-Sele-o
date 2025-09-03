#include <stdio.h>

int main(void)
{
    // Declaração de variáveis
    float preco_etiqueta, valor_pago;
    int condicao_pagamento;

    // Entrada de Dados
    printf("Entre com o preco normal de etiqueta: R$ ");
    scanf("%f", &preco_etiqueta);
    printf("Escolha a condicao de pagamento (1-4):\n");
    printf("1 - A vista (dinheiro/cheque) - 10%% de desconto\n");
    printf("2 - A vista (cartao) - 5%% de desconto\n");
    printf("3 - 2 vezes - preco normal\n");
    printf("4 - 3 vezes - preco normal + 10%% de juros\n");
    scanf("%d", &condicao_pagamento);

    //Processamento
    // Cálculo do valor a ser pago
    switch (condicao_pagamento) {
        case 1:
            valor_pago = preco_etiqueta * 0.90; // 10% de desconto
            break;
        case 2:
            valor_pago = preco_etiqueta * 0.95; // 5% de desconto
            break;
        case 3:
            valor_pago = preco_etiqueta; // Preço normal
            break;
        case 4:
            valor_pago = preco_etiqueta * 1.10; // 10% de juros
            break;
        default:
            printf("Condicao de pagamento invalida!\n");
            return 1;
    }

    // Saída de Dados
    printf("\n\tValor a ser pago: R$ %.2f\n", valor_pago);

    return 0;
}
