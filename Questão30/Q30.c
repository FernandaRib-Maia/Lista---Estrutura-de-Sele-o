#include <stdio.h>
#include <string.h>

int main(void)
{
    //Declaracao de variaveis
    char resposta[2]; // Para ler 's' ou 'n'

    //Entrada de dado
    printf("Pense em um animal da lista (leao, cavalo, homem ,macaco , morcego, baleia , avestruz , pinguim , pato, aguia, tartaruga, crocodilo e cobra) e responda as perguntas com 's' (sim) ou 'n' (nao).\n");

    // Pergunta inicial: Mamifero?
    printf("E mamifero? (s/n): ");
    scanf("%s", resposta);

    //Processamento e saida
    if (resposta[0] == 's' || resposta[0] == 'S') {
        // Mamifero
        printf("E quadrupede? (s/n): ");
        scanf("%s", resposta);
        if (resposta[0] == 's' || resposta[0] == 'S') {
            // Quadrupede
            printf("E carnivoro? (s/n): ");
            scanf("%s", resposta);
            if (resposta[0] == 's' || resposta[0] == 'S') {
                printf("\n\tO animal e: Leao\n");
            } else {
                printf("\n\tO animal e: Cavalo\n");
            }
        } else {
            // Nao quadrupede
            printf("E biped? (s/n): ");
            scanf("%s", resposta);
            if (resposta[0] == 's' || resposta[0] == 'S') {
                // Biped
                printf("E onivoro? (s/n): ");
                scanf("%s", resposta);
                if (resposta[0] == 's' || resposta[0] == 'S') {
                    printf("\n\tO animal e: Homem\n");
                } else {
                    printf("\n\tO animal e: Macaco\n");
                }
            } else {
                // Nao biped
                printf("E voador? (s/n): ");
                scanf("%s", resposta);
                if (resposta[0] == 's' || resposta[0] == 'S') {
                    printf("\n\tO animal e: Morcego\n");
                } else {
                    printf("E aquatico? (s/n): ");
                    scanf("%s", resposta);
                    if (resposta[0] == 's' || resposta[0] == 'S') {
                        printf("\n\tO animal e: Baleia\n");
                    } else {
                        printf("\n\tRespostas inconsistentes. Nenhum animal encontrado.\n");
                    }
                }
            }
        }
    } else {
        // Nao mamifero
        printf("E ave? (s/n): ");
        scanf("%s", resposta);
        if (resposta[0] == 's' || resposta[0] == 'S') {
            // Ave
            printf("E nao-voadora? (s/n): ");
            scanf("%s", resposta);
            if (resposta[0] == 's' || resposta[0] == 'S') {
                // Nao-voadora
                printf("E tropical? (s/n): ");
                scanf("%s", resposta);
                if (resposta[0] == 's' || resposta[0] == 'S') {
                    printf("\n\tO animal e: Avestruz\n");
                } else {
                    printf("\n\tO animal e: Pinguim\n");
                }
            } else {
                // Voadora ou outra
                printf("E nadadora? (s/n): ");
                scanf("%s", resposta);
                if (resposta[0] == 's' || resposta[0] == 'S') {
                    printf("\n\tO animal e: Pato\n");
                } else {
                    printf("E de rapina? (s/n): ");
                    scanf("%s", resposta);
                    if (resposta[0] == 's' || resposta[0] == 'S') {
                        printf("\n\tO animal e: Aguia\n");
                    } else {
                        printf("\n\tRespostas inconsistentes. Nenhum animal encontrado.\n");
                    }
                }
            }
        } else {
            // Reptil
            printf("Tem casco? (s/n): ");
            scanf("%s", resposta);
            if (resposta[0] == 's' || resposta[0] == 'S') {
                printf("\n\tO animal e: Tartaruga\n");
            } else {
                printf("E carnivoro? (s/n): ");
                scanf("%s", resposta);
                if (resposta[0] == 's' || resposta[0] == 'S') {
                    printf("\n\tO animal e: Crocodilo\n");
                } else {
                    printf("Sem patas? (s/n): ");
                    scanf("%s", resposta);
                    if (resposta[0] == 's' || resposta[0] == 'S') {
                        printf("\n\tO animal e: Cobra\n");
                    } else {
                        printf("\n\tRespostas inconsistentes. Nenhum animal encontrado.\n");
                    }
                }
            }
        }
    }

    // Pausa para manter o terminal aberto
    printf("\nPressione Enter para sair...");
    getchar();
    getchar();
    return 0;
}
