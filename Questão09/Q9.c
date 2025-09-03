#include <stdio.h>
#include <math.h>

int main(void)
{
    //Declaracao de variaveis
    float codigo, preco;

    //Entrada de dados
    printf("Entre com o preco do produto:\n");
    scanf("%f", &preco);
    printf("Entre com o codigo de origem do produto (1 a 30):\n");
    scanf("%f", &codigo);

    //Processamento e Saida
    if (codigo ==1){
        printf("\nProcedencia : Sul\n");
      } else if (codigo ==2){
          printf("\nProcedencia: Norte\n");
      } else if (codigo ==3){
          printf("\nProcedencia : Leste\n");
      } else if ( codigo == 4){
          printf("\nProcedencia : Oeste\n");
      } else if (codigo ==5 || codigo ==6){
          printf("\n Procedencia : Nordeste\n");
      } else if (codigo == 7 || codigo == 8 || codigo== 9){
          printf("\nProcedencia : Sudeste\n");
      } else if (codigo>= 10 && codigo <= 20){
          printf("\nProcedencia : Centro-Oeste\n");
      } else if(codigo >= 21 && codigo <= 30){
          printf("\nProcedencia : Noroeste\n");
      } else {
            printf("\nCodigo Invalido ;-;");
      }
          system ("PAUSE");

          return 0;




}
