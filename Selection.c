#include <stdio.h>
/*
Olha um por um ate achar o menor e coloca na primeira posição, depois o laço de fora vai pro segundo elemento 

*/
void SelectionSort(int vetor[], int tamanho){
    for(int i=0; i<tamanho-1;i++){
        int ind_menor = vetor[i];
        for(int j=i+1; j<tamanho; j++){
            if(vetor[j] < vetor[i]){
                ind_menor = j;
            }
        }
        int aux = vetor[i];
        vetor[i] = vetor[ind_menor];
        vetor[ind_menor] = aux;
    }
}

int main(){
    int tamanho = 6;
    int vetor[] = {2, 8, 1, 0, 12, 10};
    SelectionSort(vetor, tamanho);

    for(int i=0; i<tamanho;i++){
        printf("%d ", vetor[i]);
    }
    return 0;
}

