#include <stdio.h>

void Q1(int vetor[], int tam){
    for(int i=0; i<tam-1;i++){
        int trocou =0;
        for(int j=0; j<tam-1-i;j++){
            if(vetor[j + 1] < vetor[j]){
                int aux;
                aux = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = aux;
                trocou =1;
            }
        }
        if(trocou == 0){
            printf("Vetor Ordenado\n");
            break;
        }
    }
}


void Q3(int vetor[], int tam){
    for(int i=1; i<tam;i++){ //Sempre começa no segundo elemento
        int elemento = vetor[i]; //Guarda o elemento i do primeiro loop
        int j = i - 1; //J começa no segundo elemento para comparar
        while(j>=0 && vetor[j] > elemento){ //Enquanto tiver elemento a esquerda e esse elemento for maior que o elemento selecionado
            vetor[j+1] = vetor[j]; //Abre espaço 
            j--;
        }
        vetor[j+1] = elemento; //Quando terminar de verificar vai colocar no lugar certo
    }
}


void Q7(int vetor[], int tam){
    for(int i=0; i<tam-1;i++){
        int ind_menor = i;
        for(int j= i + 1;j<tam; j++){
            if(vetor[j] < vetor[ind_menor]){
                ind_menor = j;
            }
        }
        int aux = vetor[i];
        vetor[i] = vetor[ind_menor];
        vetor[ind_menor] = aux;
    } 
}
        

void Q8(float vetor[], int tam){
    for(int i=1;i<tam;i++){
        int elemento = vetor[i];
        int j = i - 1;
        while(j>=0 && vetor[j] > elemento){
            vetor[j+1] = vetor[j];
            j--;
        }
        vetor[j+1] = elemento;
        }
    }

int main(){
    /*int notas[] = {78, 92, 85, 67, 88, 90, 72, 95, 82, 79};
    Q1(notas, 10);
    for(int i=0;i<10;i++){
        printf("%d ", notas[i]);
    }
    
   int idade[]= { 8, 7, 9, 10, 6, 8, 5, 11, 7, 9, 6, 8};
   Q3(idade, 12);
   for(int i=0;i<12;i++){
        printf("%d ", idade[i]);
    }
        
    int anosFunc[] ={2, 5, 1, 7, 3, 4};
    Q7(anosFunc, 6);
    for(int i=0;i<6;i++){
        printf("%d ", anosFunc[i]);
    }
        */
    float frutas[]={1.2, 0.5, 0.8, 2.0, 1.5};
    Q8(frutas, 5);
    for(int i=0;i<5;i++){
        printf("%.2f ", frutas[i]);
    }

    return 0;
}