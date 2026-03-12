#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Tabela {
    int id;
    char nome[500];
    char email[500];
    char telefone[20];
};

void removerQuebraLinha(char *str) {
    str[strcspn(str, "\n")] = '\0';
}

struct Tabela *tabela = NULL;
int total = 0;


int main() {

    int opcao;
    do{
        printf("Selecione o item desejado\n 1) Cadastrar\n 2) Listar \n 3) Buscar\n 4) Editar\n 5) Excluir\n 6) Creditos\n 7) Sair\n");
        printf("Digite a opcao: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao) {
            case 1:
                break;
            case 2:
                break;
            case 3:
                break;
            case 4:
                break;
            case 5:
                break;
            case 6:
                break;
            case 7:
                break;
            default:
                break;
        }
    } while( opcao != 7);

    return 0;
}