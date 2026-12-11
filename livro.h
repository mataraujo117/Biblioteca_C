#pragma once
// Declaração dos tipos enum
typedef enum Type
{
    NOVEL,
    ESSAY,
    POETRY,
    COMICS
} Type;
typedef enum Language
{
    PORTUGUESE,
    FOREIGN
} Language;
typedef enum Subject
{
    ROMANCE,
    SCIFI,
    HORROR,
    MISTERY,
    HISTORY,
    PHILOSOPHY,
    LAW,
    POLITICS
} Subject;
typedef struct livro
{
    // enum - propriedades
    Type bookType;
    Language language;
    Subject genre;
    // string - propriedades
    char title[101];
    char description[201];
    char author[51];
    char publishingHouse[101];
    // int - propriedades
    short int code;
    short int publishingYear;
    short int edition;
    short int editionYear;
} Livro;

// Listar livros
void listarTodosOslivros(Livro livros[], int quantidade);
void apresentarLivro(Livro livro);
char* obterTipoLivro(Type tipo);
char* obterTipoGenero(Subject genero);
char* obterTipoIdioma(Language idioma);
void organizarLivroPorCodigo(Livro livros[], int quantidade);
void organizarLivroPorAnoPublicacao(Livro livros[], int quantidade);
void organizarLivroPorTitulo(Livro livros[], int quantidade);
void organizarLivroPorAutor(Livro livros[], int quantidade);
// Pesquisar livros
// void pesquisarLivros(Livro livros[], int quantidade);
// void pesquisarLivros()
// void pesquisarPorTitulo()
// void pesquisarPorAutor()
// void pesquisarPorTipo()
// void pesquisarPorTipoETema()
// int textoContem()
