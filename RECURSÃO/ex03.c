/*Crie e popule um vetor, faça funções recursivas para: 
    Imprimir 
    Somar os valores do vetor
*/

#include <stdio.h>

void imprimeVetor(int vetor[], int n){
    if (n == 0){
        return; //Não imprime nada, pois nao tem valores.
    } 
    printf("%d ", vetor[0]);
    imprimeVetor(vetor + 1, n-1); // vetor + 1 = proximo elemento --> n - 1 = menos um elemento para imprimir

}

int somaVetor(int vetor[], int n){
    if (n == 0){
        return 0; //Não tem elemento para somar
    }else if (n == 1){
        return vetor[0];
    }

    return vetor[0] + somaVetor(vetor + 1, n - 1);
}


int main(){
    int vetor[5] = {2, 6, 8, 9, 10};
    int n = 5;

    imprimeVetor(vetor, n);
    int result = somaVetor(vetor, n);
    printf("\nA soma do vetor eh = %d", result);

    return 0;
}