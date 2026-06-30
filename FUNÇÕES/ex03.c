/*Crie uma função que receba três numeros e veja qual é o maior deles*/

#include <stdio.h>

int maiorNumero (int n1, int n2, int n3){
    int maior;

    if ((n1 == n2) && (n2 == n3)){
        return -1;
    }

    maior = n1;

    if (n2 > maior){
        maior = n2;
    }

    if (n3 > maior){
        maior = n3;
    }

    return maior;
}

int main(){
    int x, y, z, resultado;
    printf("Digite três numeros inteiros: \n");
    scanf("%d %d %d", &x, &y, &z);

    resultado = maiorNumero(x,y,z);

    if (resultado == -1){
        printf("Os numeros sao iguais!\n ");
    }else{
        printf("O maior numero eh: ", resultado);
    }

    return 0;
}