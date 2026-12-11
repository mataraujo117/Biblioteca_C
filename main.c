#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "livro.h"

int main()
{
    // Declaração de dois livros para testes iniciais

    // Declaração de um vetor do tipo Livro e tamanho 100 (tamanho não final, apenas para testes iniciais)
    Livro livros[100 + 1];
    short int quantidade = 0;
    short int codigo;

    // Primeiro livro
    livros[0].code = 12;
    livros[0].publishingYear = 1400;
    strcpy(livros[0].title, "ZO Principe");
    strcpy(livros[0].author, "Maquiavel");
    livros[0].bookType = ESSAY;
    livros[0].language = FOREIGN;
    livros[0].genre = POLITICS;
    quantidade++;

    // Segundo livro
    livros[1].code = 45;
    livros[1].publishingYear = 1984;
    strcpy(livros[1].title, "1984");
    strcpy(livros[1].author, "George Orwell");
    livros[1].bookType = NOVEL;
    livros[1].language = FOREIGN;
    livros[1].genre = SCIFI;
    quantidade++;

    // Terceiro livro
    livros[2].code = 32;
    livros[2].publishingYear = 1945;
    strcpy(livros[2].title, "The tiger");
    strcpy(livros[2].author, "Anthony");
    livros[2].bookType = NOVEL;
    livros[2].language = FOREIGN;
    livros[2].genre = SCIFI;
    quantidade++;
  
    //Declaração de short porque ocupa 2 bytes em vez de 8 bytes 
    short int opcao;
    short int saida;

    do {
    printf("\n========================= *** BIBLIOTECA *** ==============================");
    printf("\n=> 0. Sair do Programa! - Atencao");
    printf("\n=> 1. Listar todos os livros");
    printf("\n=> 2. Pesquisar livros");
    printf("\n=> 3. Consultar livro");
    printf("\n=> 4. Adicionar livro");
    printf("\n=> ESCOLHA A OPCAO: ");
    scanf("%hd", &opcao);

    switch (opcao)
    {
    case 0:
         printf("\n=> Progama terminado!");
         break;
    case 1:
        listarTodosOslivros(livros, quantidade);
        break;
    case 2:
        pesquisarLivros(livros, quantidade);
        break;
    case 3:
        printf("Introduza o codigo do livro: ");
        scanf("%hd", &codigo);
        consultarInformacaoLivro(livros, quantidade, codigo);
        break;
    case 4:
        adicionarLivro(livros, &quantidade, 101);
        break;
    default:
        break;
    }
   } while(opcao != 0);

    return 0;
}
