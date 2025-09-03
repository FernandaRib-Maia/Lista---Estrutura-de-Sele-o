#include <stdio.h>

int main(void)
{
    //Declaracao de variaveis
    float n1, n2, n3, media;

    // Entrada de dados
    printf("Digite a nota do trabalho de laboratorio (0 a 10): ");
    scanf("%f", &n1);
    printf("Digite a nota da avaliacao semestral (0 a 10): ");
    scanf("%f", &n2);
    printf("Digite a nota do exame final (0 a 10): ");
    scanf("%f", &n3);

    // Processamento e Saida
    media = (n1 * 2 + n2 * 3 + n3 * 5) / (2 + 3 + 5);


    printf("\nMedia final: %.1f\n", media);

    if (media >= 8.0 && media <= 10.0) {
        printf("\nConceito A\n");
    } else if (media >= 7.0 && media < 8.0) {
        printf("\nConceito B\n");
    } else if (media >= 6.0 && media < 7.0) {
        printf("\nConceito C\n");
    } else if (media >= 5.0 && media < 6.0) {
        printf("\nConceito D\n");
    } else if (media < 5.0) {
        printf("\nConceito E\n");
    } else {
        printf("Invalido\n");
    }

    return 0;
}

