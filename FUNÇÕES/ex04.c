/*Crie duas variaveis na main e faça uma função que inverta  os valores  usando passagem por referencia*/

#include <stdio.h>

void mudaValor(int *n1, int *n2){
    int temp = *n1;
    *n1 = *n2;
    *n2 = temp;
    printf("Valores invertidos por referência: n1 = %d, n2 = %d", *n1, *n2);
}


int main(){
    int n1 = 10;
    int n2 = 15;
    mudaValor(&n1, &n2);

    return 0;


}