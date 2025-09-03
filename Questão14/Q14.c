#include<stdio.h>

int main(void)
{
    //Declaracao de variaveis
    int codigo;

    //Entrada de dados
    printf("Entre com seu codigo de funcionario (1 a 5):\n");
    scanf("%d", &codigo);

    //Processsamento e Saida
    switch (codigo){
        case 1: printf("\nSeu cargo e o de Escrituario, e voce tem direito a um percentual de 50%% de aumento.\n");
        break;
        case 2: printf("\nSeu cargo e o de Secretario, e voce tem direito a um percentual de 35%% de aumento.\n");
        break;
        case 3: printf("\nSeu cargo e o de Caixa, e voce tem direito a um percentual de 20%% de aumento.\n");
        break;
        case 4: printf("\nSeu cargo e o de Gerente, e voce tem direito a um percentual de 10%% de aumento.\n");
        break;
        case 5: printf("\nSeu cargo e o de Diretor, e voce nao tem direito a um aumento.\n");
        break;
        default: printf("\nCodigo Invalido\n");
    }

    return 0;
}
