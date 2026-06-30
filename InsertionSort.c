#include <stdio.h>



void InsertionSort(int *vetor, int tam){
    for(int i=1; i<tam;i++){
        int elemt = vetor[i];
        int j = i - 1;
        while(j>=0 && vetor[j] > elemt){
            vetor[j+1] = vetor[j]; //Abrindo espaço para direita
            j--;
        }
        vetor[j + 1] = elemt;  // Insere o elemento na posição correta
    }
}
int main(){

    return 0;
}