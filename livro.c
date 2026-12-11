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
//Grupo de funções relacionado a pesquisarLivros

int textoContem(const char *texto, const char *termo)
{
    if (*termo == '\0')
        return 1;

    for (int i = 0; texto[i] != '\0'; i++)
    {
        int j = 0;

        while (termo[j] != '\0' &&
               texto[i + j] != '\0' &&
               tolower((unsigned char)texto[i + j]) ==
               tolower((unsigned char)termo[j]))
        {
            j++;
        }

        if (termo[j] == '\0')
            return 1;
    }

    return 0;
}

void pesquisarPorTitulo(Livro livros[], int quantidade, const char *termo)
{
    int encontrados = 0;

    apresentarCabecalhoLivros();

    for (int i = 0; i < quantidade; i++)
    {
        if (textoContem(livros[i].title, termo))
        {
            apresentarLivro(livros[i]);
            encontrados++;
        }
    }

    apresentarRodapeLivros();

    if (encontrados == 0)
        printf("\nNenhum livro encontrado com esse titulo.\n");
}

void pesquisarPorAutor(Livro livros[], int quantidade, const char *termo)
{
    int encontrados = 0;

    apresentarCabecalhoLivros();

    for (int i = 0; i < quantidade; i++)
    {
        if (textoContem(livros[i].author, termo))
        {
            apresentarLivro(livros[i]);
            encontrados++;
        }
    }

    apresentarRodapeLivros();

    if (encontrados == 0)
        printf("\nNenhum livro encontrado com esse autor.\n");
}

void pesquisarPorTipo(Livro livros[], int quantidade, Type tipo)
{
    int encontrados = 0;

    apresentarCabecalhoLivros();

    for (int i = 0; i < quantidade; i++)
    {
        if (livros[i].bookType == tipo)
        {
            apresentarLivro(livros[i]);
            encontrados++;
        }
    }

    apresentarRodapeLivros();

    if (encontrados == 0)
        printf("\nNenhum livro encontrado para esse tipo.\n");
}

void pesquisarPorTipoETema(Livro livros[], int quantidade, Type tipo, Subject tema)
{
    int encontrados = 0;

    apresentarCabecalhoLivros();

    for (int i = 0; i < quantidade; i++)
    {
        if (livros[i].bookType == tipo &&
            livros[i].genre == tema)
        {
            apresentarLivro(livros[i]);
            encontrados++;
        }
    }

    apresentarRodapeLivros();

    if (encontrados == 0)
        printf("\nNenhum livro encontrado para esse tipo e tema.\n");
}

void pesquisarLivros(Livro livros[], int quantidade)
{
    short int opcao;
    short int tipo;
    short int tema;
    char termo[101];

    printf("\n========================= *** PESQUISAR LIVROS *** =========================");
    printf("\n=> 1. Pesquisar por titulo");
    printf("\n=> 2. Pesquisar por autor");
    printf("\n=> 3. Pesquisar por tipo");
    printf("\n=> 4. Pesquisar por tipo e tema");
    printf("\n=> 0. Voltar ao menu principal");
    printf("\n=> ESCOLHA A OPCAO: ");

    if (scanf("%hd", &opcao) != 1)
    {
        printf("\nOpcao invalida!\n");

        int c;
        while ((c = getchar()) != '\n' && c != EOF);
        return;
    }

    // Limpar o ENTER deixado pelo scanf
    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    switch (opcao)
    {
        case 0:
            return;

        case 1:
            printf("\nIntroduza o titulo a pesquisar: ");

            if (fgets(termo, sizeof(termo), stdin) == NULL)
                return;

            termo[strcspn(termo, "\n")] = '\0';

            if (termo[0] == '\0')
            {
                printf("\nPesquisa vazia!\n");
                return;
            }

            pesquisarPorTitulo(livros, quantidade, termo);
            break;

        case 2:
            printf("\nIntroduza o autor a pesquisar: ");

            if (fgets(termo, sizeof(termo), stdin) == NULL)
                return;

            termo[strcspn(termo, "\n")] = '\0';

            if (termo[0] == '\0')
            {
                printf("\nPesquisa vazia!\n");
                return;
            }

            pesquisarPorAutor(livros, quantidade, termo);
            break;

        case 3:
            printf("\n========== TIPOS DE LIVROS ==========");
            printf("\n0. NOVEL");
            printf("\n1. ESSAY");
            printf("\n2. POETRY");
            printf("\n3. COMICS");
            printf("\n=> Escolha o tipo: ");

            if (scanf("%hd", &tipo) != 1 ||
                tipo < NOVEL || tipo > COMICS)
            {
                printf("\nTipo invalido!\n");

                while ((c = getchar()) != '\n' && c != EOF);
                return;
            }

            while ((c = getchar()) != '\n' && c != EOF);

            pesquisarPorTipo(livros, quantidade, (Type)tipo);
            break;

        case 4:
            printf("\n========== TIPOS DE LIVROS ==========");
            printf("\n0. NOVEL");
            printf("\n1. ESSAY");
            printf("\n2. POETRY");
            printf("\n3. COMICS");
            printf("\n=> Escolha o tipo: ");

            if (scanf("%hd", &tipo) != 1 ||
                tipo < NOVEL || tipo > COMICS)
            {
                printf("\nTipo invalido!\n");

                while ((c = getchar()) != '\n' && c != EOF);
                return;
            }

            printf("\n========== TEMAS ==========");
            printf("\n0. ROMANCE");
            printf("\n1. SCIFI");
            printf("\n2. HORROR");
            printf("\n3. MISTERY");
            printf("\n4. HISTORY");
            printf("\n5. PHILOSOPHY");
            printf("\n6. LAW");
            printf("\n7. POLITICS");
            printf("\n=> Escolha o tema: ");

            if (scanf("%hd", &tema) != 1 ||
                tema < ROMANCE || tema > POLITICS)
            {
                printf("\nTema invalido!\n");

                while ((c = getchar()) != '\n' && c != EOF);
                return;
            }

            while ((c = getchar()) != '\n' && c != EOF);

            pesquisarPorTipoETema(
                livros,
                quantidade,
                (Type)tipo,
                (Subject)tema
            );

            break;

        default:
            printf("\nOpcao invalida!\n");
            break;
    }
}

//Consultar informaçao de um livro

void consultarInformacaoLivro(Livro livros[], int quantidade, short int codigo)
{
    int indice = -1;
    int opcao;

    // Procurar livro pelo codigo
    for (int i = 0; i < quantidade; i++)
    {
        if (livros[i].code == codigo)
        {
            indice = i;
            break;
        }
    }

    // Verificar se o livro existe
    if (indice == -1)
    {
        printf("\nLivro nao encontrado!\n");
        return;
    }

    // Menu de consulta
    do
    {
        printf("\n===== CONSULTAR INFORMACAO =====\n");
        printf("Livro: %s\n", livros[indice].title);
        printf("--------------------------------\n");
        printf("1. Titulo\n");
        printf("2. Autor\n");
        printf("3. Descricao\n");
        printf("4. Editora\n");
        printf("5. Tipo de livro\n");
        printf("6. Idioma\n");
        printf("7. Genero / Assunto\n");
        printf("8. Ano de publicacao\n");
        printf("9. Edicao\n");
        printf("10. Ano da edicao\n");
        printf("0. Voltar\n");
        printf("--------------------------------\n");

        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:
                printf("Titulo: %s\n", livros[indice].title);
                break;

            case 2:
                printf("Autor: %s\n", livros[indice].author);
                break;

            case 3:
                printf("Descricao: %s\n", livros[indice].description);
                break;

            case 4:
                printf("Editora: %s\n", livros[indice].publishingHouse);
                break;

            case 5:
                printf("Tipo: %s\n", obterTipoLivro(livros[indice].bookType));
                break;

            case 6:
                printf("Idioma: %s\n", obterTipoIdioma(livros[indice].language));
                break;

            case 7:
                printf("Genero: %s\n", obterTipoGenero(livros[indice].genre));
                break;

            case 8:
                printf("Ano de publicacao: %hd\n", livros[indice].publishingYear);
                break;

            case 9:
                printf("Edicao: %hd\n", livros[indice].edition);
                break;

            case 10:
                printf("Ano da edicao: %hd\n", livros[indice].editionYear);
                break;

            case 0:
                printf("A voltar...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);
}

//adicionar livro

void adicionarLivro(Livro livros[], short int *quantidade, int capacidade)
{
    Livro novoLivro;
    int codigoExiste;
    int opcao;

    // Verificar capacidade do array
    if (*quantidade >= capacidade)
    {
        printf("\nBiblioteca cheia! Nao e possivel adicionar mais livros.\n");
        return;
    }

    // Pedir codigo unico
    do
    {
        codigoExiste = 0;

        printf("\nIntroduza o codigo do livro: ");
        scanf("%hd", &novoLivro.code);

        for (int i = 0; i < *quantidade; i++)
        {
            if (livros[i].code == novoLivro.code)
            {
                codigoExiste = 1;
                printf("Esse codigo ja existe! Tente novamente.\n");
                break;
            }
        }

    } while (codigoExiste == 1);

    // Limpar buffer
    while (getchar() != '\n');

    // Dados textuais
    printf("Titulo: ");
    fgets(novoLivro.title, sizeof(novoLivro.title), stdin);
    novoLivro.title[strcspn(novoLivro.title, "\n")] = '\0';

    printf("Autor: ");
    fgets(novoLivro.author, sizeof(novoLivro.author), stdin);
    novoLivro.author[strcspn(novoLivro.author, "\n")] = '\0';

    printf("Descricao: ");
    fgets(novoLivro.description, sizeof(novoLivro.description), stdin);
    novoLivro.description[strcspn(novoLivro.description, "\n")] = '\0';

    printf("Editora: ");
    fgets(novoLivro.publishingHouse, sizeof(novoLivro.publishingHouse), stdin);
    novoLivro.publishingHouse[strcspn(novoLivro.publishingHouse, "\n")] = '\0';

    // Ano de publicacao
    printf("Ano de publicacao: ");
    scanf("%hd", &novoLivro.publishingYear);

    // Edicao
    printf("Numero da edicao: ");
    scanf("%hd", &novoLivro.edition);

    printf("Ano da edicao: ");
    scanf("%hd", &novoLivro.editionYear);

    // Tipo de livro
    do
    {
        printf("\n===== TIPO DE LIVRO =====\n");
        printf("0. Romance\n");
        printf("1. Ensaio\n");
        printf("2. Poesia\n");
        printf("3. Banda desenhada\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        if (opcao < 0 || opcao > 3)
            printf("Opcao invalida!\n");

    } while (opcao < 0 || opcao > 3);

    novoLivro.bookType = (Type)opcao;

    // Idioma
    do
    {
        printf("\n===== IDIOMA =====\n");
        printf("0. Portugues\n");
        printf("1. Estrangeiro\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        if (opcao < 0 || opcao > 1)
            printf("Opcao invalida!\n");

    } while (opcao < 0 || opcao > 1);

    novoLivro.language = (Language)opcao;

    // Genero / Assunto
    do
    {
        printf("\n===== GENERO / ASSUNTO =====\n");
        printf("0. Romance\n");
        printf("1. Ficcao cientifica\n");
        printf("2. Terror\n");
        printf("3. Misterio\n");
        printf("4. Historia\n");
        printf("5. Filosofia\n");
        printf("6. Direito\n");
        printf("7. Politica\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        if (opcao < 0 || opcao > 7)
            printf("Opcao invalida!\n");

    } while (opcao < 0 || opcao > 7);

    novoLivro.genre = (Subject)opcao;

    // Guardar livro no array
    livros[*quantidade] = novoLivro;

    // Atualizar quantidade
    (*quantidade)++;

    printf("\nLivro adicionado com sucesso!\n");
    apresentarLivro(novoLivro);
}
