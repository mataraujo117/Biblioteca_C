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
int textoContem(const char *texto, const char *termo);
void pesquisarPorAutor(Livro livros[], int quantidade, const char *termo);
void pesquisarPorTitulo(Livro livros[], int quantidade, const char *termo);
void pesquisarPorTipo(Livro livros[], int quantidade, Type tipo);
void pesquisarLivros(Livro livros[], int quantidade);
void pesquisarPorTipoETema(Livro livros[], int quantidade, Type tipo, Subject tema);

// consultar infomacao livro
void consultarInformacaoLivro(Livro livros[], int quantidade, short int codigo);

//adicionar livro
void adicionarLivro(Livro livros[], short int *quantidade, int capacidade);