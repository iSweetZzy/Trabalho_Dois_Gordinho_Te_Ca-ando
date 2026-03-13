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

int proximoID = 1;

void Cadastrar() {

    tabela = realloc(tabela, (total + 1) * sizeof(struct Tabela));

    if (tabela == NULL) {
        printf("Erro de memoria!\n");
        exit(1);
    }

    tabela[total].id = proximoID;
    proximoID++;

    printf("\n CADASTRAR \n");

    printf("\nDigite o Nome: ");
    fgets(tabela[total].nome, 500, stdin);
    removerQuebraLinha(tabela[total].nome);

    printf("Digite o Email: ");
    fgets(tabela[total].email, 500, stdin);
    removerQuebraLinha(tabela[total].email);

    printf("Digite o Telefone: ");
    fgets(tabela[total].telefone, 25, stdin);
    removerQuebraLinha(tabela[total].telefone);

    total++;
}

void Listar() {
    if (total == 0) {
        printf("\nNenhum cadastro encontrado.\n");
        return;
    }

    for (int i = 0; i < total; i++) {
        printf("\nID: %d", tabela[i].id);
        printf(" | Nome: %s", tabela[i].nome);
        printf(" | Email: %s", tabela[i].email);
        printf(" | Telefone: %s\n", tabela[i].telefone);
    }
}

void Excluir() {
    if (total == 0) {
        printf("\nNenhum cadastro encontrado.\n");
        return;
    }

    int idExcluir;
    printf("\n EXCLUIR \n");
    printf("Digite o ID que deseja excluir: ");
    scanf("%d", &idExcluir);
    getchar();

    for (int i = 0; i < total; i++) {

        if (tabela[i].id == idExcluir) {

            printf("\nRegistro encontrado:\n");
            printf("ID: %d | Nome: %s | Email: %s | Telefone: %s\n",
                   tabela[i].id,
                   tabela[i].nome,
                   tabela[i].email,
                   tabela[i].telefone);

            char confirmacao;
            printf("\nTem certeza que deseja excluir? (S/N): ");
            scanf("%c", &confirmacao);
            getchar();

            if (confirmacao == 'S' || confirmacao == 's') {

                for (int j = i; j < total - 1; j++) {
                    tabela[j] = tabela[j + 1];
                }

                total--;

                tabela = realloc(tabela, total * sizeof(struct Tabela));

                printf("\nCadastro excluido com sucesso!\n");
            } else {
                printf("\nExclusao cancelada.\n");
            }

            return;
        }
    }

    printf("ID nao encontrado.\n");
}

void Editar() {
    if (total == 0) {
        printf("\nNenhum cadastro encontrado.\n");
        return;
    }

    int idEditar;
    printf("\n EDITAR \n");
    printf("Digite o ID que deseja editar: ");
    scanf("%d", &idEditar);
    getchar();

    for (int i = 0; i < total; i++) {
        if (tabela[i].id == idEditar) {

            printf("\nRegistro encontrado:\n");
            printf("ID: %d | Nome: %s | Email: %s | Telefone: %s\n",
                   tabela[i].id,
                   tabela[i].nome,
                   tabela[i].email,
                   tabela[i].telefone);

            printf("\nDigite o novo Nome: ");
            fgets(tabela[i].nome, 500, stdin);
            removerQuebraLinha(tabela[i].nome);

            printf("Digite o novo Email: ");
            fgets(tabela[i].email, 500, stdin);
            removerQuebraLinha(tabela[i].email);

            printf("Digite o novo Telefone: ");
            fgets(tabela[i].telefone, 20, stdin);
            removerQuebraLinha(tabela[i].telefone);

            printf("\nCadastro atualizado com sucesso!\n");
            return;
        }
    }

    printf("ID nao encontrado.\n");
}


void Buscar() {
    if (total == 0) {
        printf("\nNenhum cadastro encontrado.\n");
        return;
    }

    printf("\n BUSCAR \n");
    int selecao;

    printf("1) Buscar por ID\n");
    printf("2) Buscar por Nome\n");
    printf("3) Buscar por Email\n");
    printf("4) Buscar por Telefone\n");
    printf("Digite a opcao: ");

    scanf("%d", &selecao);
    getchar();

    switch (selecao) {

        case 1: {
            int idBusca;
            printf("Digite o ID: ");
            scanf("%d", &idBusca);
            getchar();

            for (int i = 0; i < total; i++) {
                if (tabela[i].id == idBusca) {
                    printf("\nEncontrado:\n");
                    printf("ID: %d | Nome: %s | Email: %s | Telefone: %s\n",
                           tabela[i].id,
                           tabela[i].nome,
                           tabela[i].email,
                           tabela[i].telefone);
                    return;
                }
            }

            printf("ID nao encontrado.\n");
            break;
        }

        case 2: {
            char nomeBusca[500];
            printf("Digite o Nome: ");
            fgets(nomeBusca, 500, stdin);
            removerQuebraLinha(nomeBusca);

            for (int i = 0; i < total; i++) {
                if (strcmp(tabela[i].nome, nomeBusca) == 0) {
                    printf("\nEncontrado:\n");
                    printf("ID: %d | Nome: %s | Email: %s | Telefone: %s\n",
                           tabela[i].id,
                           tabela[i].nome,
                           tabela[i].email,
                           tabela[i].telefone);
                    return;
                }
            }

            printf("Nome nao encontrado.\n");
            break;
        }

        case 3: {
            char emailBusca[500];
            printf("Digite o Email: ");
            fgets(emailBusca, 500, stdin);
            removerQuebraLinha(emailBusca);

            for (int i = 0; i < total; i++) {
                if (strcmp(tabela[i].email, emailBusca) == 0) {
                    printf("\nEncontrado:\n");
                    printf("ID: %d | Nome: %s | Email: %s | Telefone: %s\n",
                           tabela[i].id,
                           tabela[i].nome,
                           tabela[i].email,
                           tabela[i].telefone);
                    return;
                }
            }

            printf("Email nao encontrado.\n");
            break;
        }

        case 4: {
            char telefoneBusca[20];
            printf("Digite o Telefone: ");
            fgets(telefoneBusca, 20, stdin);
            removerQuebraLinha(telefoneBusca);

            for (int i = 0; i < total; i++) {
                if (strcmp(tabela[i].telefone, telefoneBusca) == 0) {
                    printf("\nEncontrado:\n");
                    printf("ID: %d | Nome: %s | Email: %s | Telefone: %s\n",
                           tabela[i].id,
                           tabela[i].nome,
                           tabela[i].email,
                           tabela[i].telefone);
                    return;
                }
            }

            printf("Telefone nao encontrado.\n");
            break;
        }

        default:
            printf("Opcao invalida.\n");
    }
}
int main() {

    int opcao;
    do{
        printf("Selecione o item desejado\n 1) Cadastrar\n 2) Listar \n 3) Buscar\n 4) Editar\n 5) Excluir\n 6) Creditos\n 7) Sair\n");
        printf("Digite a opcao: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao) {
            case 1:
                Cadastrar();
                break;
            case 2:
                Listar();
                break;
            case 3:
                Buscar();
                break;
            case 4:
                Editar();
                break;
            case 5:
                Excluir();
                break;
            case 6:
                break;
            case 7:
                exit(0);
                break;
            default:
                printf("Opcao invalida.\n");
        }
    } while( opcao != 7);

    return 0;
}