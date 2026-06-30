#include <stdio.h>

typedef struct {
    char nome[50];
    int peso;
    int valor;
    float valorPorPeso;
} Item;


//Preencher o campo valoPorPeso.
void PrencheCampos(Item itens[]){
    for(int i=0; i<10; i++){
        itens[i].valorPorPeso = itens[i].valor / itens[i].peso;
    }
}


//Ordenar o conjunto de itens por esse critério do maior para o menor
void OrdenaVetor(Item itens[]){
    for(int i=0; i<10-1;i++){
        for(int j=0; j<10-i-1; j++){
            if(itens[j].valorPorPeso < itens[j+1].valorPorPeso){
                //Troca os itens de posição
                Item temp = itens[j];
                itens[j] = itens[j+1];
                itens[j+1] = temp;
            }
        }
    }
}

void ItensMochila(Item itens[]){
    printf("Itens Guardados na Mochila:\n");
    int espaco = 0;
    int pesoTotal = 0;
    int valorTotal = 0;
    for(int i=0; i<10;i++){
        if(espaco + itens[i].peso <=12){
            printf("- Item %s (Peso: %d, Valor: RS%d, Valor/Peso: %.2f)", itens[i].nome, itens[i].peso, itens[i].valor, itens[i].valorPorPeso);
            printf("\n");
            espaco = espaco + itens[i].peso;
            pesoTotal = pesoTotal + itens[i].peso;
            valorTotal = valorTotal + itens[i].valor;
        }
    }
        printf("\nPeso Total: %d\n", pesoTotal);
        printf("Valor Total: RS%d\n", valorTotal);
}

int main() {
    Item itens[10] = {
        {"Item A", 3, 30, 0.0},
        {"Item B", 1, 10, 0.0},
        {"Item C", 5, 50, 0.0},
        {"Item D", 2, 20, 0.0},
        {"Item E", 4, 40, 0.0},
        {"Item F", 1, 15, 0.0},
        {"Item G", 2, 9, 0.0},
        {"Item H", 2, 25, 0.0},
        {"Item I", 1, 9, 0.0},
        {"Item J", 1, 12, 0.0}
    };
    PrencheCampos(itens);
    OrdenaVetor(itens);

    /*printf("Itens Ordenados por valor/peso:\n");
    for(int i=0; i<10;i++){
        printf("- Item %s (Peso: %d, Valor: RS%d, Valor/Peso: %.2f)", itens[i].nome, itens[i].peso, itens[i].valor, itens[i].valorPorPeso);
        printf("\n");
    }*/
   ItensMochila(itens);
    
    return 0;
}
