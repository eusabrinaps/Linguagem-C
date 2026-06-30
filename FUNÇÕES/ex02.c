/*Crie uma função que  receba dois números inteiros (base/ expoente) e retorne o resultado  da base  elevada ao expoente. Use passagem por valor*/
#include <stdio.h>


int porvalor (int base, int expo){
    int resultado = 1;
    for (int i = 0; i < expo; i++){
        resultado *= base;
    }    
    return resultado;
}


int main(){
    int base, expoente, resultado;
    printf("Digite a base: ");
    scanf("%d", &base);
    printf("Digite o expoente: ");
    scanf("%d", &expoente);
    resultado = porvalor(base, expoente);
    printf("O resultado da potencia e: %d", resultado );
    return 0;
}

