#include <stdio.h>
#include <math.h>

int main(void)
{
    // Declaração de variáveis
    float a, b, c, delta, x1, x2;

    // Entrada de Dados
    printf("Entre com o valor de a: ");
    scanf("%f", &a);
    printf("Entre com o valor de b: ");
    scanf("%f", &b);
    printf("Entre com o valor de c: ");
    scanf("%f", &c);

    // Verificação se é equação do 2o grau
    if (a == 0) {
        printf("Nao e uma equacao do 2o grau (a deve ser diferente de 0).\n");
    } else {
        // Cálculo do Delta
        delta = b * b - 4 * a * c;

        // Verificação das raízes
        if (delta > 0) {
            // Duas raízes reais distintas
            x1 = (-b + sqrt(delta)) / (2 * a);
            x2 = (-b - sqrt(delta)) / (2 * a);
            printf("Duas raizes reais distintas:\n");
            printf("x1 = %.2f\n", x1);
            printf("x2 = %.2f\n", x2);
        } else if (delta == 0) {
            // Uma raiz real (raiz dupla)
            x1 = -b / (2 * a);
            printf("Uma raiz real (raiz dupla):\n");
            printf("x = %.2f\n", x1);
        } else {
            // Sem raízes reais
            printf("Nao existem raizes reais (delta < 0).\n");
        }
    }

    return 0;
}


