#include <stdio.h>
#include <stdlib.h>

int* CriaVetor(int tam) {
    // Cria vetor
    int *vetor = (int *)malloc(tam * sizeof(int));

    if (vetor == NULL) {
        printf("Erro na alocação de memória!\n");
        return NULL;
    }

    // Lê os números do usuário
    printf("Digite os %d números para o vetor:\n", tam);
    for (int i = 0; i < tam; i++) {
        printf("%dº número: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    return vetor;
}


void ElementosComuns(int tam, int* vetorA, int* vetorB){
    printf("Elementos Comuns entre A e B: ");
    for(int i=0; i<tam;i++){
        for(int j=0; j<tam; j++){
            if(vetorA[i] == vetorB[j]){
                printf("Elemento: %d\n", vetorA[i]);
                break;
            }
        }
    }
}
int contem(int *vetor, int tam, int valor){
    for(int i=0;i<tam;i++){
        if(vetor[i] == valor){
            return 1;
        }
    }

    return 0;
}


void Uniao(int tam, int*vetorA, int* vetorB){
    printf("Uniao dos elementos de A e B: ");
    for(int i=0; i<tam;i++){
        printf("%d ", vetorA[i]); //Imprime valores de A
    }

    for(int j=0;j<tam;j++){
        if(!contem(vetorA, tam, vetorB[j])){
            printf("%d ", vetorB[j]);
        }
    }
}


int main() {
    int tamanho;
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);

    int *resultado = CriaVetor(tamanho);

    if (resultado == NULL) {
        return 1; // Encerra o programa se houve erro na alocação
    }

    printf("\nImprimindo vetor:\n");
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", resultado[i]);
    }

    // Libera a memória alocada
    free(resultado);

    return 0;
}
