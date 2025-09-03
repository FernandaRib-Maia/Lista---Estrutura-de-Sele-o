#include <stdio.h>
#include <string.h>

int main(void)
{
    //Declaracao de variaveis
    char sexo[1];
    float altura,peso_ideal_M ,peso_ideal_F;

    //Entrada de dados
    printf("Digite qual e o seu sexo (F ou M):\n");
    scanf("%s", &sexo);
    printf("Digite qual a sua altura:\n");
    scanf("%f", &altura);

    //Processamento e Saida
    if (strcmp(sexo, "M")==0){
        peso_ideal_M = 72.7 * altura - 58;
        printf("\nO seu peso ideal e: %.2f\n", peso_ideal_M);
    }else{
        peso_ideal_F = 62.1 * altura - 44.7;
        printf("\nO seu peso ideal e: %.2f\n", peso_ideal_F);
    }

    return 0;
}
