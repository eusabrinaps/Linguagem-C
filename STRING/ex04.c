/*Faça um programa que receba uma palavra e verifique se ela é um palíndromo , ou seja, se escrita do fim para o começo é igual.*/

#include <stdio.h>


int tamanhoString(char string[]){
    int cont = 0;

    while (string[cont] != '\0'){
        cont++;
    }
    return cont;
}

int palindromo(char palavra[]){
    int tamanho = tamanhoString(palavra);
    char nova_string[100]; //100 é um valor arbitrário
    int i;

    for(i = 0; i < tamanho; i++){
        nova_string[i] = palavra[tamanho - i - 1];//tamanho - i - 1 é para inverter a string
    }
    nova_string[i] = '\0'; //para finalizar a string

    for (i = 0; i < tamanho; i++){
        if (palavra [i] != nova_string[i]){
            return 0;
        }
    }

    return 1;
}

int main(){
    char palavra_user[100]; //100 é um valor arbitrário
    printf("Digite uma palavra: ");
    scanf("%s", &palavra_user);
    if (palindromo(palavra_user)){ //se a função palindromo retornar 1 (verdadeiro)
        printf("A palavra é um palíndromo\n");
    }else{
        printf("A palavra não é um palíndromo\n");
    }
    return 0;
}

