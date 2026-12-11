#include "livro.h"
#include <stdio.h>
#include <string.h>

// Grupo de funções relacionado a listarTodosOsLivros
void organizarLivroPorCodigo(Livro livros[], int quantidade)
{
    Livro temp;
    for (int i = 0; i < quantidade - 1; i++)
    {
        for (int j = 0; j < quantidade - 1 - i; j++)
        {
            if (livros[j].code > livros[j + 1].code)
            {
                temp = livros[j];
                livros[j] = livros[j + 1];
                livros[j + 1] = temp;
            }
        }
    }
}
void organizarLivroPorTitulo(Livro livros[], int quantidade)
{
    for (int i = 0; i < quantidade - 1; i++)
    {
        int menorTitulo = i;

        for (int j = i + 1; j < quantidade; j++)
        {
            if (strcmp(livros[j].title, livros[menorTitulo].title) < 0)
            {
                menorTitulo = j;
            }
        }

        if (menorTitulo != i)
        {
            Livro guardar;

            guardar = livros[i];
            livros[i] = livros[menorTitulo];
            livros[menorTitulo] = guardar;
        }
    }
}
void organizarLivroPorAutor(Livro livros[], int quantidade)
{
    for (int i = 0; i < quantidade - 1; i++)
    {
        int menorAutor = i;

        for (int j = i + 1; j < quantidade; j++)
        {
            if (strcmp(livros[j].author, livros[menorAutor].author) < 0)
            {
                menorAutor = j;
            }
        }

        if (menorAutor != i)
        {
            Livro guardar;

            guardar = livros[i];
            livros[i] = livros[menorAutor];
            livros[menorAutor] = guardar;
        }
    }
}
void organizarLivroPorAnoPublicacao(Livro livros[], int quantidade){
    Livro temp;

    for (int i = 0; i < quantidade - 1; i++)
    {
        for (int j = 0; j < quantidade - 1 - i; j++)
        {
            if (livros[j].publishingYear > livros[j + 1].publishingYear)
            {
                temp = livros[j];
                livros[j] = livros[j + 1];
                livros[j + 1] = temp;
            }
        }
    }
}

char* obterTipoLivro(Type tipo)
{
    switch(tipo)
    {
        case NOVEL:
            return "Novel";

        case ESSAY:
            return "Essay";

        case POETRY:
            return "Poetry";

        case COMICS:
            return "Comics";

        default:
            return "Desconhecido";
    }
}
char* obterTipoIdioma(Language idioma){
    switch(idioma){
        case PORTUGUESE:
            return "Portugues";
        case FOREIGN:
            return "Estrangeiro";
    }
}
char* obterTipoGenero(Subject genero){
    switch(genero){
        case ROMANCE:
            return "Romance";
        case SCIFI:
            return "SCIFI";
        case HORROR:
            return "Horror";
        case MISTERY:
            return "Misterio";
        case HISTORY:
            return "Historia";
        case PHILOSOPHY:
            return "Filosofia";
        case LAW:
            return "Leis";
        case POLITICS:
            return "Politica";
    }
}

void apresentarLivro(Livro livro)
{
    printf("\n==================================");
    printf("\n=> Codigo: %d", livro.code);
    printf("\n=> Titulo: %s", livro.title);
    printf("\n=> Autor: %s", livro.author);
    printf("\n=> Ano de Publicacao: %d", livro.publishingYear);
    printf("\n=> Tipo do livro: %s", obterTipoLivro(livro.bookType));
    printf("\n=> Idioma: %s", obterTipoIdioma(livro.language));
    printf("\n=> Genero: %s", obterTipoGenero(livro.genre));
    printf("\n==================================\n");
}
void listarTodosOslivros(Livro livros[], int quantidade)
{
    short int opcao;
    printf("\n========================= *** Listar livros *** ==============================");
    printf("\n=> 1. ORDENAR POR CODIGO");
    printf("\n=> 2. ORDENAR POR TITULO");
    printf("\n=> 3. ORDENAR POR AUTOR");
    printf("\n=> 4. ORDENAR POR ANO DE PUBLICACAO");
    printf("\n=> ESCOLHA A OPCAO: ");
    scanf("%hd", &opcao);
    printf("=============================================================================");
    switch (opcao)
    {
    case 1:
        organizarLivroPorCodigo(livros, quantidade);
        for (int i = 0; i < quantidade; i++)
        {
            apresentarLivro(livros[i]);
        }
        break;
    case 2:
        organizarLivroPorTitulo(livros, quantidade);
        for (int i = 0; i < quantidade; i++)
        {
            apresentarLivro(livros[i]);
        }
        break;
    case 3:
        organizarLivroPorAutor(livros, quantidade);
        for (int i = 0; i < quantidade; i++)
        {
            apresentarLivro(livros[i]);
        }
        break;
    case 4:
        organizarLivroPorAnoPublicacao(livros, quantidade);
        for (int i = 0; i < quantidade; i++)
        {
            apresentarLivro(livros[i]);
        }
        break;
    }
}
// Grupo de funções relacionado a pesquisarLivros

// void pesquisarLivros(Livro livros[], int quantidade){

// }