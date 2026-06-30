/*ESTRUTURA CONDICIONAL SIMPLES

Forma 1: 
if (condição)
{
    comando1;
    ...
}
EXEMPLO DE USO:
if (n1 >= 0)
    printf("O número é positivo\n");

Forma 2: bloco de comandos
if (condição){
    comando1;
    comando2;
    comando3;
    }

ESTRUTURA CONDICIONAL COMPOSTA

Forma 1: Comando único
if (condição){
    comando1;
    }else{
    comando2;
    }


Forma 2: Comandos múltiplos
if (condição){
    comando1;
    comando2;
    comando3;
    }else{
    comando4;
    comando5;
    comando6;
    }

Forma 3: Encadeamento
if (condição1){
    comando1;
    }else if (condição2){
    comando2;
    }else{
    comando3;
    }


//Exemplo 01: Faça um programa que leia dois números inteiros e imprima o maior deles.
#include <stdio.h>

int main(){
    int n1, n2;
    printf("Digite o primeiro numero:");
    scanf("%d", &n1);
    printf("Digite o segundo numero:");
    scanf("%d", &n2);

    //Fazendo a comparação
    if (n1 > n2){
        printf("O maior número é: %d\n", n1);
    }
    else if (n2 > n1){
        printf("O maior número é: %d\n", n2);
    }
    else{
        printf("Os números são iguais\n");
    }

    return 0;
}
*/
//Exemplo 02: Faça um programa que leia um número e imprima se ele é par ou ímpar.

#include <stdio.h>

int main(){
    int n;

    printf("Digite um numero:");
    scanf("%d", &n);

    if (n % 2 == 0){
        printf("O numero é par\n");
    }
    else{
        printf("O numero é impar\n");
    }
    return 0;
}