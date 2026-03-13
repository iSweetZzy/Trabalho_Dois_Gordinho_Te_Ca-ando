SISTEMA DE GERENCIAMENTO DE CADASTROS (CRUD)

Este projeto consiste em um sistema de gerenciamento de contatos desenvolvido em Linguagem C como parte das atividades academicas do curso de Engenharia de Software. O software utiliza conceitos de alocacao dinamica de memoria e estruturas de dados (structs) para gerenciar registros de forma eficiente.

FUNCIONALIDADES

    Cadastro: Inclusao de novos registros com tratamento de entrada de dados.

    Listagem: Visualizacao organizada de todos os usuarios salvos em memoria.

    Busca: Localizacao de registros por ID, Nome, E-mail ou Telefone.

    Edicao: Atualizacao de dados de registros ja existentes.

    Exclusao: Remocao de contatos com realocacao de memoria automatica.

TECNOLOGIAS E CONCEITOS

    Linguagem: C

    Bibliotecas: stdio.h, stdlib.h, string.h

    Gerenciamento de Memoria: Alocacao dinamica com realloc.

    Estrutura de Dados: Implementacao de structs para representacao de dados.

INTEGRANTES E CONTRIBUICOES

    Marco Antonio Dias Prado: Arquitetura da Estrutura de Dados (Tabela) e logica de memoria.

    Joao Antonio: Implementacao das funcoes de Cadastrar e Listar.

    Joao Victor: Desenvolvimento do sistema de Buscar.

    Isaaque: Implementacao da logica de Editar registros.

    Gabi: Desenvolvimento da funcao de Excluir e reorganizacao do array.

INSTRUCOES DE COMPILACAO E EXECUCAO

    Abra o terminal na pasta do projeto.

    Para compilar, utilize o comando:
    gcc Main.c -o Main

    Para executar o programa:
    No Windows: Main.exe
    No Linux/Mac: ./Main
