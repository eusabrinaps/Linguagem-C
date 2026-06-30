#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ALUNOS 100
#define MAX_MATERIAS 20
#define MAX_NOME 50

typedef struct {
    char nome[MAX_NOME];
    int cargaHoraria;
    float nota;
} Materia;

typedef struct {
    char nome[MAX_NOME];
    char prontuario[15];
    Materia materias[MAX_MATERIAS];
    int qtdMaterias;
} Aluno;

void imprimeHistorico(Aluno alunos[], int qtdAlunos) {
    //Implementar :)
    for(int i=0; i<qtdAlunos; i++){
        int cargaTotal = 0;
        float soma=0.0;
        printf("Nome: %s\nProntuario: %s\n", alunos[i].nome,alunos[i].prontuario);
        printf("Materias:\n");
        for(int j=0; j <alunos[i].qtdMaterias;j++){
            printf("- %s - CH: %d - Nota: %.1f\n", alunos[i].materias[j].nome, alunos[i].materias[j].cargaHoraria, alunos[i].materias[j].nota);
            cargaTotal+= alunos[i].materias[j].cargaHoraria;
            soma+= alunos[i].materias[j].nota;
        }
        float media_aluno = soma/alunos[i].qtdMaterias;
        printf("Carga Total: %d\n", cargaTotal);
        printf("Media do aluno: %.2f", media_aluno);
    printf("\n");
    }
}

int main() {
    Aluno alunos[MAX_ALUNOS];
    int qtdAlunos = 0;

    // Aluno 1, 2 materias
    strcpy(alunos[0].nome, "Rodrigo Ramos");
    strcpy(alunos[0].prontuario, "SC123456");
    alunos[0].qtdMaterias = 2;

    strcpy(alunos[0].materias[0].nome, "Matematica");
    alunos[0].materias[0].cargaHoraria = 60;
    alunos[0].materias[0].nota = 8.5;

    strcpy(alunos[0].materias[1].nome, "Programacao");
    alunos[0].materias[1].cargaHoraria = 80;
    alunos[0].materias[1].nota = 8.0;

    qtdAlunos++;

    // Aluno 2, 3 materas
    strcpy(alunos[1].nome, "Mayra Silva");
    strcpy(alunos[1].prontuario, "SC234567");
    alunos[1].qtdMaterias = 3;

    strcpy(alunos[1].materias[0].nome, "Fisica");
    alunos[1].materias[0].cargaHoraria = 70;
    alunos[1].materias[0].nota = 5.5;

    strcpy(alunos[1].materias[1].nome, "Quimica");
    alunos[1].materias[1].cargaHoraria = 65;
    alunos[1].materias[1].nota = 8.0;

    strcpy(alunos[1].materias[2].nome, "Logica");
    alunos[1].materias[2].cargaHoraria = 40;
    alunos[1].materias[2].nota = 2.8;

    qtdAlunos++;

    // Aluno 3, 4 materias
    strcpy(alunos[2].nome, "Anakin Skywalker");
    strcpy(alunos[2].prontuario, "SC345678");
    alunos[2].qtdMaterias = 4;

    strcpy(alunos[2].materias[0].nome, "Programacao");
    alunos[2].materias[0].cargaHoraria = 80;
    alunos[2].materias[0].nota = 8.5;

    strcpy(alunos[2].materias[1].nome, "Banco de Dados");
    alunos[2].materias[1].cargaHoraria = 60;
    alunos[2].materias[1].nota = 1.8;

    strcpy(alunos[2].materias[2].nome, "Engenharia de Software");
    alunos[2].materias[2].cargaHoraria = 75;
    alunos[2].materias[2].nota = 6.5;

    strcpy(alunos[2].materias[3].nome, "Algoritmos");
    alunos[2].materias[3].cargaHoraria = 50;
    alunos[2].materias[3].nota = 8.5;

    qtdAlunos++;

    // Aluno 4, 5 dsiciplinas
    strcpy(alunos[3].nome, "Obi-Wan Kenobi");
    strcpy(alunos[3].prontuario, "SC456789");
    alunos[3].qtdMaterias = 5;

    strcpy(alunos[3].materias[0].nome, "Matematica");
    alunos[3].materias[0].cargaHoraria = 60;
    alunos[3].materias[0].nota = 8.5;

    strcpy(alunos[3].materias[1].nome, "Fisica");
    alunos[3].materias[1].cargaHoraria = 70;
    alunos[3].materias[1].nota = 8.5;

    strcpy(alunos[3].materias[2].nome, "Quimica");
    alunos[3].materias[2].cargaHoraria = 65;
    alunos[3].materias[2].nota = 7.5;

    strcpy(alunos[3].materias[3].nome, "Biologia");
    alunos[3].materias[3].cargaHoraria = 55;
    alunos[3].materias[3].nota = 2.5;

    strcpy(alunos[3].materias[4].nome, "Geografia");
    alunos[3].materias[4].cargaHoraria = 45;
    alunos[3].materias[4].nota = 6.5;

    qtdAlunos++;

    imprimeHistorico(alunos, qtdAlunos);

    return 0;
}