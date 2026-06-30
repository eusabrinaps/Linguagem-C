#include <stdio.h>
#include <string.h>


/*
PONTEIROS PARA STRUCT 
=====================
ACESSANDO MEMBROS COM PONTEIRO
 °Use o operador -> no lugar de . 

======================
VOU TROCAR O VALOR DE UM ITEM DENTRO DA STRUCT USANDO PONTEIRO

*/

typedef struct{
    char nome[50];
    int idade;
}Pessoa;


int main(){
    Pessoa pessoa = {"Sabrina", 19};
    Pessoa *ponter = &pessoa;

    printf("Conteudo de Pessoa antes: %s e %d\n", pessoa.nome, pessoa.idade);
    printf("Trocando conteudo com ponteiro\n");
    ponter->idade =20; //Altero o conteudo usando ponteiro == endereço da variavel
    
    strcpy(ponter->nome, "Sabrina Andrade");
    printf("Conteudo de Pessoa agora: %s e %d\n", pessoa.nome, pessoa.idade);
    return 0;
}