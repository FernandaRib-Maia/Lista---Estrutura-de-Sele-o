#include <stdio.h>

int main(void)
{
    //Declaracao de variaveis
    float horas_extras, faltas, H, premio;

    //Entrada de Dados
    printf("Entre com o numero de horas extras :\n");
    scanf("%f", &horas_extras);
    printf("Entre com o numero de faltas em horas :\n");
    scanf("%f", &faltas);

    //Processamento e
    H = horas_extras - (2/3 * (faltas));

        if (H > 2400){
            premio = 500;
        } else if (H = 1800){
            premio = 400;
        } else if (H = 1200){
            premio = 300;
        } else if (H = 600){
            premio = 200;
        } else {
            premio = 100;
        }

    //Saida
    printf("\n Seu numero de horas extras foi: %.2f, seu numero de horas faltas foi: %.2f, e o valor do premio e : %.2f\n", horas_extras , faltas, premio);

    return 0;

}
