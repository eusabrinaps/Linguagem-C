#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define TAM1 10000
#define TAM2 100000
#define TAM3 1000000

/*
    Cenários de Entrada
- Aleatório
- Crescente
- Descrescente

*/

void criar_vetor_ordenado(int vetor[], int tamanho){
    for(int i=0; i< tamanho; i++){
        vetor[i] = i+1;
    }
}

void criar_vetor_inversamente_ordenado(int vetor[], int tamanho){
    for(int i = 0; i < tamanho; i++){
        vetor[i] = tamanho - i; 
    }
}

void criar_vetor_aleatorio(int vetor[],int tamanho){
    for(int i=0; i < tamanho;i++){
        vetor[i] = rand() % 10000 + 1;
    }
}


void copiar_vetor(int origem[], int destino[], int tamanho){
    for(int i=0; i< tamanho; i++){
        destino[i] = origem[i];
    }
}


// Bubble Sort
void bubble_sort(int vetor[], int tamanho) {
    for (int i = 0; i < tamanho - 1; i++)
        for (int j = 0; j < tamanho - i - 1; j++)
            if (vetor[j] > vetor[j + 1]) {
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
}

// Selection Sort
void selection_sort(int vetor[], int tamanho) {
    for (int i = 0; i < tamanho - 1; i++) {
        int min = i;
        for (int j = i + 1; j < tamanho; j++)
            if (vetor[j] < vetor[min]) min = j;
        int temp = vetor[i];
        vetor[i] = vetor[min];
        vetor[min] = temp;
    }
}

// Insertion Sort
void insertion_sort(int vetor[], int tamanho) {
    for (int i = 1; i < tamanho; i++) {
        int chave = vetor[i], j = i - 1;
        while (j >= 0 && vetor[j] > chave) {
            vetor[j + 1] = vetor[j];
            j--;
        }
        vetor[j + 1] = chave;
    }
}

// Quick Sort
void quick_sort(int vetor[], int inicio, int fim) {
    if (inicio < fim) {
        int pivo = vetor[(inicio + fim) / 2];
        int i = inicio, j = fim;
        while (i <= j) {
            while (vetor[i] < pivo) i++;
            while (vetor[j] > pivo) j--;
            if (i <= j) {
                int temp = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = temp;
                i++; j--;
            }
        }
        quick_sort(vetor, inicio, j);
        quick_sort(vetor, i, fim);
    }
}

// Merge Sort
void merge(int vetor[], int inicio, int meio, int fim) {
    int n1 = meio - inicio + 1;
    int n2 = fim - meio;

    int *esq = malloc(n1 * sizeof(int));
    int *dir = malloc(n2 * sizeof(int));

    if(esq== NULL || dir ==NULL){
        printf("Erro de memoria\n");
        free(esq);
        free(dir);
        //exit(1)
    }

    for (int i = 0; i < n1; i++) esq[i] = vetor[inicio + i];
    for (int j = 0; j < n2; j++) dir[j] = vetor[meio + 1 + j];

    int i = 0, j = 0, k = inicio;
    while (i < n1 && j < n2) {
        if (esq[i] <= dir[j]) vetor[k++] = esq[i++];
        else vetor[k++] = dir[j++];
    }

    while (i < n1) vetor[k++] = esq[i++];
    while (j < n2) vetor[k++] = dir[j++];

    free(esq);
    free(dir);
}

void merge_sort(int vetor[], int inicio, int fim) {
    if (inicio < fim) {
        int meio = (inicio + fim) / 2;
        merge_sort(vetor, inicio, meio);
        merge_sort(vetor, meio + 1, fim);
        merge(vetor, inicio, meio, fim);
    }
}


void testar_algoritmos(int tamanho) {
    int *original = malloc(tamanho * sizeof(int));
    int *copia = malloc(tamanho * sizeof(int));
    if (!original || !copia) {
        printf("Erro ao alocar memória!\n");
        free(original);
        free(copia);
        return;
    }

    char* metodos[] = {"Bubble", "Selection", "Insertion", "Merge", "Quick"};

    printf("\nTAMANHO: %d elementos\n", tamanho);
    printf("%-12s | %-10s | %-10s | %-10s\n", "Algoritmo", "Ordenado", "Inverso", "Aleatorio");
    printf("------------------------------------------------------\n");

    for (int i = 0; i < 5; i++) {
        printf("%-12s |", metodos[i]);
        // Vetor ordenado
        criar_vetor_ordenado(original, tamanho);
        copiar_vetor(original, copia, tamanho);

        clock_t inicio = clock();
        switch (i) {
            case 0: bubble_sort(copia, tamanho); break;
            case 1: selection_sort(copia, tamanho); break;
            case 2: insertion_sort(copia, tamanho); break;
            case 3: merge_sort(copia, 0, tamanho - 1); break;
            case 4: quick_sort(copia, 0, tamanho - 1); break;
        }
        clock_t fim = clock();
        double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
        printf(" %-10.3f |", tempo);
        

        // Inverso
        criar_vetor_inversamente_ordenado(original, tamanho);
        copiar_vetor(original, copia, tamanho);
        inicio = clock();
        switch (i) {
            case 0: bubble_sort(copia, tamanho);
                break;
            case 1: selection_sort(copia, tamanho);
                break; 
            case 2: insertion_sort(copia, tamanho);
                break;
            case 3: merge_sort(copia, 0, tamanho - 1); 
                break;
            case 4: quick_sort(copia, 0, tamanho - 1);
                 break;
        }
        fim = clock();
        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
        printf(" %-10.3f |", tempo);


        // Aleatório
        criar_vetor_aleatorio(original, tamanho);
        copiar_vetor(original, copia, tamanho);
        inicio = clock();
        switch (i) {
            case 0: bubble_sort(copia, tamanho); break;
            case 1: selection_sort(copia, tamanho); break;
            case 2: insertion_sort(copia, tamanho); break;
            case 3: merge_sort(copia, 0, tamanho - 1); break;
            case 4: quick_sort(copia, 0, tamanho - 1); break;
        }
        fim = clock();
        tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
        printf(" %-10.3f |\n", tempo);
    }

    free(original);
    free(copia);
}


int main(){
    srand(time(NULL));

    //testar_algoritmos(TAM1);    
    //testar_algoritmos(TAM2);    
    testar_algoritmos(TAM3);

    return 0;
}
    