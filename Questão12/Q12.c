#include <stdio.h>

int main(void)
{
    //Declaracao de variaveis
    float n1, n2, n3, media;

    // Entrada de dados
    printf("Digite a primeira nota (0 a 10): ");
    scanf("%f", &n1);
    printf("Digite a segunda nota  (0 a 10): ");
    scanf("%f", &n2);
    printf("Digite a terceira nota  (0 a 10): ");
    scanf("%f", &n3);

    //Processamento e Saida
    media = (n1 + n2 + n3)/3;

    printf("\nSua nota e: %.2f\n", media);
    if (media >= 0 &&  media <= 5){
        printf("\nReprovado ;-;\n");
    } else if (media >= 5 && media <= 7){
        printf("\nExame\n");
    } else if (media >=8 && media <=10){
        printf("\nAprovado\n");
    } else {
        printf("\nNota invalida\n");
    }

    return 0;


}
