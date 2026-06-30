/*Faça uma função somatoria recursiva*/

#include <stdio.h>

int soma(int n){
    if (n == 0){
        return 0;
    }
    return n + soma(n - 1);
}

int main(){
    int numero, result;

    printf("Digite ate onde quer somar: ");
    scanf("%d", &numero);

    result = soma(numero);
    printf("A soma de 1 ate %d eh = %d", numero, result);

    return 0;

}