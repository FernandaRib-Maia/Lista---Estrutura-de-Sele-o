 #include <stdio.h>

 int main(void)
 {
     //Declaracao de variaveis
     int idade;

     //Entrada de dados
     printf("Descubra qual e a sua categoria na natacao\n");
     printf("Entre com a sua idade:\n");
     scanf("%d", &idade);

     //Processamento e Saida
     if (idade >= 5 && idade <= 7){
        printf("\nCategoria Infantil A\n");
     } else if (idade >= 8 && idade <= 10){
         printf("\nCategoria Infantil B\n");
     } else if (idade >= 11 && idade <= 13){
         printf("\nCategoria Juvenil A\n");
     } else if (idade >= 14 && idade <= 17){
         printf("\nCategoria Juvenil B\n");
     } else if (idade >= 18){
         printf("\nSenior\n");
     } else {
         printf("\nIdade invalida para categorizacao (menor de 5 anos)\n");
     }

     return 0;
}


