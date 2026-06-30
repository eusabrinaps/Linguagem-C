#include <stdio.h>

int main(){
    int valor = 10;
    int *ponteiro = &valor;

    printf("Valor vale: %d\n", valor);
    printf("Endereço de valor: %p\n", &valor);
    printf("\n===============\n");
    printf("Valor do ponteiro: %d\n", *ponteiro);
    printf("Endereço do ponteiro: %p\n", ponteiro);
    return 0;
}