#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "Portuguese");

    //Declaracao de variaveis
    int angulo;

    //Entrada de dados
    printf("Digite a medida do ângulo em graus: ");
    scanf("%d", &angulo);

    //Processamento E saida
    // 1. Normaliza o ângulo para o intervalo de 0 a 360
    int angulo_normalizado = angulo % 360;

    // 2. Lida com ângulos negativos
        if (angulo_normalizado < 0) {
            angulo_normalizado += 360;
        }

        // 3. Determina o quadrante
        if (angulo_normalizado > 0 && angulo_normalizado <= 90) {
            printf("\n1º quadrante\n");
        } else if (angulo_normalizado > 90 && angulo_normalizado <= 180) {
            printf("\n2º quadrante\n");
        } else if (angulo_normalizado > 180 && angulo_normalizado <= 270) {
            printf("\n3º quadrante\n");
        } else if (angulo_normalizado > 270 && angulo_normalizado <= 360) {
            printf("\n4º quadrante\n");
        } else if (angulo_normalizado == 0) {
            printf("\nÂngulo sobre o eixo X positivo\n");
        }

    return 0;
}
