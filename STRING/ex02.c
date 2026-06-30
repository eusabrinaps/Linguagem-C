/*Faça uma função que retorne o tamanho de uma string. Ou seja, não é para o strlen, é para fazer na mão um equivalente. -Lembrar do '\0' e do "\0"*/

#include <stdio.h>

int tamanhoString(char string[]){
    int cont = 0;
    while(string[cont] != '\0'){
        cont++;
    }
    return cont;
}

int main(){
    char string[] = "Sabrina";
    printf("Tamanho da string: %d\n", tamanhoString(string));
    return 0;
}