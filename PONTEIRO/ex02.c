#include <stdio.h>


void dobraValor(int *Ponter){
    *Ponter = *Ponter * 2; //Ponteiro é uma variavel que guarda o endereço de outra
    //Na função nao sabemos qual endereço o ponteiro esta guardando, so sabemos na main
}

int main(){
    int valorQuePassa = 30; //Variavel que guarda o valor que quero dobrar

    printf("Valor da variavel antes de ser chamada pela função: %d\n", valorQuePassa);
    //Chamo a função para dobrar e passo a variavel que quero manipular
    dobraValor(&valorQuePassa); //Passo o endereço da variavel para ser manipulada pelo ponteiro
    printf("Valor depois de ser manipulada diretamente usando o endereço dela: %d", valorQuePassa);
}