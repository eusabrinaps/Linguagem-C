/*Faça um programa em C que crie um vetor com 500 números inteiros gerados aleatoriamente. Em seguida,
o programa deverá solicitar um valor do usuário a ser buscado no vetor e verificar se o mesmo pertence ounão ao vetor, imprimindo a mensagem ao usuário. O programa deverá implementar duas funções de buscano vetor: sequencial e binária. Para realizar a buscabinária, você deverá criar o seu próprio algoritmo deordenação.
Obs: compare o número de comparações realizadas por cada estratégia para encontrar o elemento procurado.*/


#include <stdio.h>
#include <stdlib.h>
#define TAM 500

//Criar vetor com 500 numeros inteiros e aleatorios

void gerarVetor(int vetor[], int tam){
    for (int i=0; i <tam; i++){
        vetor[i] = rand() % 100;
    }
}


int buscaSequencial(int vetor[], int tam, int x, int compSe){
    for(int i=0; i<tam ; i++){
        compSe ++;
        if (vetor[i] == x){
            return i;
        }
    }
    return -1; //Não tem o x no vetor
}


void ordenaVetor(int vetor[], int tam){
    for (int i=0; i<tam - 1; i++){
        for(int j=0; j<tam - i - 1 ;j++){
            if (vetor[j] > vetor[j + 1]){
                int temp = vetor[j];
                vetor[j] = vetor[ j + 1];
                vetor[j + 1] = temp;
            }
        }
    }
}

int buscabinaria(int vetor[], int esquerda, int direita, int x, int compBin){

    if (esquerda > direita){
        return -1;
    }
    compBin ++;
    int meio = (esquerda + direita) / 2;

    if (vetor[meio] == x){
        return meio;
    }else if(vetor[meio] < x){
        return buscabinaria(vetor, meio + 1, direita, x, compBin);
    }else{
        return buscabinaria(vetor, esquerda, meio - 1, x, compBin);
    }
    return -1;

}

int main(){
    int vetor[TAM], x, resultado, compS, compB;
    srand(time(NULL));
    gerarVetor(vetor, TAM);

    printf("Digite um valor pra busca: ");
    scanf("%d", &x);

    int resultSeq = buscaSequencial(vetor, TAM, x, compS );
    printf("Busca Sequencial  - Comparacoes = %d ", compS);
    if (resultSeq != -1){
        printf("Valor encontrado na posicao: %d", resultSeq);
    }else{
        printf("Valor nao encontrado");
    }


    ordenaVetor(vetor, TAM);

    int resultBin = buscabinaria(vetor, 0, TAM - 1, x, compB);
    printf("Busca binaria - Comparacoes: %d", compB);
    if (resultBin != -1){
        printf("Valor encontrado na posicao: %d", resultBin);
    }else{
        printf("Valor nao encontrado");
    }

    return 0;
}

