// NÍVEL NOVATO

// Objetivo: construir uma base de dados de territórios utilizando uma estrutura de dados composta.

#include <stdio.h>
#include <string.h> // Para strcspn ()

// Constantes globais
#define MAX_TERRITORIOS 5

// Definição da Estrutura (String)
struct Territorio {
    char nome[30]; // Nome do território
    char cor[10]; // Cor do exército
    int tropas; // Quantidade de tropas
};

// Função para limpar o buffer de entrada
void limparBufferEntrada () {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// FUNÇAO PRINCIPAL (main)
int main() {
    struct Territorio WAR[MAX_TERRITORIOS]; // Vetor para armazenar os territórios
    int TotalTerritorios = 0;
    int opcao;
    int i;

    // Laço principal do menu
do {

    // Exibe o menu de opções 
    printf("===================================\n");
    printf("WAR - PARTE 1\n");
    printf("===================================\n");
    printf("1 - Cadastrar novo território\n");
    printf("2 - Listar todos os territórios\n");
    printf("0 - Sair\n");
    printf("-----------------------------------\n");
    printf("Escolha uma opção: ");

    // Lê a opção do usuário
    scanf("%d", &opcao);
    limparBufferEntrada(); // Limpa o 'n' deixado pelo scanf

    // Processamento da opção
    switch (opcao) {
        case 1: // Cadastro de território
        printf("---Cadastro de novo território---\n\n");

        if(TotalTerritorios < MAX_TERRITORIOS) {
            printf("Digite o nome do território: ");
            fgets(WAR[TotalTerritorios].nome, sizeof (WAR[TotalTerritorios].nome), stdin);
            WAR[TotalTerritorios].nome[strcspn(WAR[TotalTerritorios].nome, "\n")] = '\0';

            printf("Digite a cor do exército: ");
            fgets(WAR[TotalTerritorios].cor, sizeof (WAR[TotalTerritorios].cor), stdin);
            WAR[TotalTerritorios].cor[strcspn(WAR[TotalTerritorios].cor, "\n")] = '\0';

            printf("Digite o número de tropas: ");
            scanf("%d", &WAR[TotalTerritorios].tropas);
            limparBufferEntrada(); // Limpa o '\n' que o scanf deixa

            TotalTerritorios++;
                printf("Território cadastrado com sucesso!\n");
            } else {
                printf("Limite de territórios atingido.\n");
            }
            break;

        case 2:  //Exibição dos territórios
        printf("\n==== LISTA DE TERRITÓRIOS ====\n");
        
        for (i = 0; i < TotalTerritorios; i++) {
            printf("Território #%d\n", i + 1);
            printf("Nome: %s\n", WAR[i].nome);
            printf("Cor do exército: %s\n", WAR[i].cor);
            printf("Tropas: %d\n", WAR[i].tropas);
            printf("-----------------------------------------\n");
        }

    if (TotalTerritorios == 0) {
        printf("Nenhum território cadastrado.\n");
    }
    break;

        case 0:
        printf("Saindo do sistema.\n");
        break;

        default:
        printf("Opção inválida. Tente novamente.\n");
        }
    } while (opcao != 0);

return 0;
}