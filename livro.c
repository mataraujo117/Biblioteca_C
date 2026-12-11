#include "livro.h"
#include "menu.h"
#include <stdio.h>
#include <string.h>
#include <ctype.h>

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
        break;
    case 2:
        organizarLivroPorTitulo(livros, quantidade);
        break;
    case 3:
        organizarLivroPorAutor(livros, quantidade);
        break;
    case 4:
        organizarLivroPorAnoPublicacao(livros, quantidade);
        break;
    default:
        printf("Opcao invalida!");
        return;    
    }

    apresentarCabecalhoLivros();

    for(int i = 0; i < quantidade; i++)
    {
        apresentarLivro(livros[i]);
    }

    apresentarRodapeLivros();
}
// Grupo de funções relacionado a pesquisarLivros

// int textoContem(const char *texto, const char *termo)
// {
//     if (*termo == '\0')
//         return 1;

//     for (int i = 0; texto[i] != '\0'; i++)
//     {
//         int j = 0;

//         while (termo[j] != '\0' &&
//                texto[i + j] != '\0' &&
//                tolower((unsigned char)texto[i + j]) ==
//                tolower((unsigned char)termo[j]))
//         {
//             j++;
//         }

//         if (termo[j] == '\0')
//             return 1;
//     }

//     return 0;
// }

// void pesquisarPorTitulo(Livro livros[], int quantidade, const char *termo)
// {
//     int encontrados = 0;

//     apresentarCabecalhoLivros();

//     for (int i = 0; i < quantidade; i++)
//     {
//         if (textoContem(livros[i].title, termo))
//         {
//             apresentarLivro(livros[i]);
//             encontrados++;
//         }
//     }

//     apresentarRodapeLivros();

//     if (encontrados == 0)
//         printf("\nNenhum livro encontrado com esse titulo.\n");
// }

// void pesquisarPorAutor(Livro livros[], int quantidade, const char *termo)
// {
//     int encontrados = 0;

//     apresentarCabecalhoLivros();

//     for (int i = 0; i < quantidade; i++)
//     {
//         if (textoContem(livros[i].author, termo))
//         {
//             apresentarLivro(livros[i]);
//             encontrados++;
//         }
//     }

//     apresentarRodapeLivros();

//     if (encontrados == 0)
//         printf("\nNenhum livro encontrado com esse autor.\n");
// }

// void pesquisarPorTipo(Livro livros[], int quantidade, Type tipo)
// {
//     int encontrados = 0;

//     apresentarCabecalhoLivros();

//     for (int i = 0; i < quantidade; i++)
//     {
//         if (livros[i].bookType == tipo)
//         {
//             apresentarLivro(livros[i]);
//             encontrados++;
//         }
//     }

//     apresentarRodapeLivros();

//     if (encontrados == 0)
//         printf("\nNenhum livro encontrado para esse tipo.\n");
// }

// void pesquisarPorTipoETema(Livro livros[], int quantidade, Type tipo, Subject tema)
// {
//     int encontrados = 0;

//     apresentarCabecalhoLivros();

//     for (int i = 0; i < quantidade; i++)
//     {
//         if (livros[i].bookType == tipo &&
//             livros[i].genre == tema)
//         {
//             apresentarLivro(livros[i]);
//             encontrados++;
//         }
//     }

//     apresentarRodapeLivros();

//     if (encontrados == 0)
//         printf("\nNenhum livro encontrado para esse tipo e tema.\n");
// }


// void pesquisarLivros(Livro livros[], int quantidade)
// {
//     short int opcao;
//     short int tipo;
//     short int tema;
//     char termo[101];

//     printf("\n========================= *** PESQUISAR LIVROS *** =========================");
//     printf("\n=> 1. Pesquisar por titulo");
//     printf("\n=> 2. Pesquisar por autor");
//     printf("\n=> 3. Pesquisar por tipo");
//     printf("\n=> 4. Pesquisar por tipo e tema");
//     printf("\n=> 0. Voltar ao menu principal");
//     printf("\n=> ESCOLHA A OPCAO: ");

//     if (scanf("%hd", &opcao) != 1)
//     {
//         printf("\nOpcao invalida!\n");

//         int c;
//         while ((c = getchar()) != '\n' && c != EOF);
//         return;
//     }

//     // Limpar o ENTER deixado pelo scanf
//     int c;
//     while ((c = getchar()) != '\n' && c != EOF);

//     switch (opcao)
//     {
//         case 0:
//             return;

//         case 1:
//             printf("\nIntroduza o titulo a pesquisar: ");

//             if (fgets(termo, sizeof(termo), stdin) == NULL)
//                 return;

//             termo[strcspn(termo, "\n")] = '\0';

//             if (termo[0] == '\0')
//             {
//                 printf("\nPesquisa vazia!\n");
//                 return;
//             }

//             pesquisarPorTitulo(livros, quantidade, termo);
//             break;

//         case 2:
//             printf("\nIntroduza o autor a pesquisar: ");

//             if (fgets(termo, sizeof(termo), stdin) == NULL)
//                 return;

//             termo[strcspn(termo, "\n")] = '\0';

//             if (termo[0] == '\0')
//             {
//                 printf("\nPesquisa vazia!\n");
//                 return;
//             }

//             pesquisarPorAutor(livros, quantidade, termo);
//             break;

//         case 3:
//             printf("\n========== TIPOS DE LIVROS ==========");
//             printf("\n0. NOVEL");
//             printf("\n1. ESSAY");
//             printf("\n2. POETRY");
//             printf("\n3. COMICS");
//             printf("\n=> Escolha o tipo: ");

//             if (scanf("%hd", &tipo) != 1 ||
//                 tipo < NOVEL || tipo > COMICS)
//             {
//                 printf("\nTipo invalido!\n");

//                 while ((c = getchar()) != '\n' && c != EOF);
//                 return;
//             }

//             while ((c = getchar()) != '\n' && c != EOF);

//             pesquisarPorTipo(livros, quantidade, (Type)tipo);
//             break;

//         case 4:
//             printf("\n========== TIPOS DE LIVROS ==========");
//             printf("\n0. NOVEL");
//             printf("\n1. ESSAY");
//             printf("\n2. POETRY");
//             printf("\n3. COMICS");
//             printf("\n=> Escolha o tipo: ");

//             if (scanf("%hd", &tipo) != 1 ||
//                 tipo < NOVEL || tipo > COMICS)
//             {
//                 printf("\nTipo invalido!\n");

//                 while ((c = getchar()) != '\n' && c != EOF);
//                 return;
//             }

//             printf("\n========== TEMAS ==========");
//             printf("\n0. ROMANCE");
//             printf("\n1. SCIFI");
//             printf("\n2. HORROR");
//             printf("\n3. MISTERY");
//             printf("\n4. HISTORY");
//             printf("\n5. PHILOSOPHY");
//             printf("\n6. LAW");
//             printf("\n7. POLITICS");
//             printf("\n=> Escolha o tema: ");

//             if (scanf("%hd", &tema) != 1 ||
//                 tema < ROMANCE || tema > POLITICS)
//             {
//                 printf("\nTema invalido!\n");

//                 while ((c = getchar()) != '\n' && c != EOF);
//                 return;
//             }

//             while ((c = getchar()) != '\n' && c != EOF);

//             pesquisarPorTipoETema(
//                 livros,
//                 quantidade,
//                 (Type)tipo,
//                 (Subject)tema
//             );

//             break;

//         default:
//             printf("\nOpcao invalida!\n");
//             break;
//     }
// }
