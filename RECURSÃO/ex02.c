/*Fibonacci recursivo*/

#include <stdio.h>

int fibonnaci(int posicao){
    if (posicao == 0){
        return 0;
    } else if (posicao == 1){
        return 1;
    }
    return fibonnaci(posicao - 1) + fibonnaci(posicao - 2);
}

int main(){
    int p;
    printf("Digite a posição que deseja saber: ");
    scanf("%d", &p);

    int result = fibonnaci(p);
    printf("Posiçao %d tem o numero %d", p, result);

    return 0;
}