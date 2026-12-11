#include <stdio.h>
#include "menu.h"
#include "livro.h"

void apresentarCabecalhoLivros()
{
    printf("\n");
    printf("+========+======================+==================+=========+==============+===========+===================+\n");

    printf("| %-6s | %-20s | %-16s | %-6s | %-10s | %-15s | %-14s | %-18s | %-6s | %-10s |\n",
           "Codigo", "Titulo", "Autor", "Ano", "Tipo", "Idioma", "Genero",
           "Editora",
           "Edicao",
           "Ano Edicao");

    printf("+========+======================+==================+=========+==============+===========+===================+\n");

}

void apresentarLivro(Livro livro)
{
    printf("| %-6hd | %-20.20s | %-16.16s | %-6hd | %-10.10s | %-15.15s | %-14.14s | %-18.18s | %-6hd | %-10hd |\n",
        livro.code,
        livro.title,
        livro.author,
        livro.publishingYear,
        obterTipoLivro(livro.bookType),
        obterTipoIdioma(livro.language),
        obterTipoGenero(livro.genre),
        livro.publishingHouse,
        livro.edition,
        livro.editionYear);
}

void apresentarRodapeLivros()
{
    printf("+========+======================+==================+=========+==============+===========+===================+\n");


}