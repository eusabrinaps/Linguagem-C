/*Crie um vetor de strings que permita armazernar 5 nomes de ate 100 caracteres*/

#include <stdio.h>

int main(){
    char mat_nomes [5][100]; //Cria um vetor de strings

    for(int i = 0; i < 5; i++){
        printf("Entre com o nome da linha da %d: ", i+1);
        gets(mat_nomes[i]); //Pega a string /gets é para leitura
    }

    for (int i = 0; i < 5; i++){
        printf("\n O nome da %d linha eh: ", i+1);
        puts(mat_nomes[i]);
    }
    
}