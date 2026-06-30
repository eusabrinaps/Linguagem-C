//Construção de STRUCT COM TYPEDEF E INSERIR DADOS MANUALMENTE


#include <stdio.h>
#include <string.h>

typedef struct{
    char nome[40];
    char sexo;
    int idade;
    float altura;
}pessoa; //Nome da struct



int main(){
    pessoa p1; //Atribuindo p1 com o tipo da variavel pessoa
    strcpy(p1.nome, "Sabrina"); //Copiando o nome 
    p1.sexo = 'F';
    p1.idade = 19;
    p1.altura = 1.60;
    printf("---PRINT DOS DADOS DA STRUCT---\n");
    printf("Nome: %s\n Sexo: %c\n Idade: %d\n Altura: %f" , p1.nome, p1.sexo, p1.idade,p1.altura);
    return 0;
}