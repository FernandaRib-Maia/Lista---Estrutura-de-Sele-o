#include <stdio.h>

int main(void)
{
  //Declaracao de Variaveis
  float n1,n2,n3,n4, media = 0;

  //Entrada de Dados
  printf("Entre com as quatro notas\n");
  printf("Entre com a primeira nota: \n");
  scanf("%f", &n1);
  printf("Entre com a segunda nota: \n");
  scanf("%f", &n2);
  printf("Entre com a terceira nota: \n");
  scanf("%f", &n3);
  printf("Entre com a quarta nota: \n");
  scanf("%f", &n4);

  //Processamento
  media = (n1+ n2+ n3+ n4)/4;

  if (media >= 7)
    printf("\nAprovado\n");
  else
    printf("\nReprovado\n");

  return 0;


}
