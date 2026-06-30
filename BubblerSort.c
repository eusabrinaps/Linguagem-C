#include <stdio.h>
/*
Esse compara o primeiro com o segundo ate ordenar, faz muita troca
*/
void BubbleSort(int vetor[], int tamanho){
    for(int i=0; i<tamanho-1-i;i++){
        int trocou = 0;
        for(int j=0;j<tamanho-1;j++){
            if(vetor[j+1] < vetor[j]){
                int aux = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = aux;
                trocou=1;
            }
        }
        if(trocou ==0){
            printf("Vetor ordenado");
        }
    }
}
int main(){


    return 0;
}