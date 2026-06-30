/*Faça		um		programa	em	C	que		receba		um		número		inteiro		e	posiavo,	e	
diga	 se	 esse	 número	 é	 primo	 ou	 não.	 Obs:	 Um	 número	 é	 primo	 somente	
quando	for	divisível		por	1	e	por	ele	mesmo.	
*/

#include <stdio.h>

int main(){
    int valor;

    printf("Digite um valor inteiro e positivo: ");
    scanf("%d", &valor);

    if((valor % 1 == 0) && (valor % valor == 0)){
        printf("O numero e primo!");
    }else{
        printf("O numeor nao e primo!");
    }
    return 0;
}