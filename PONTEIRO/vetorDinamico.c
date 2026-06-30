#include <stdio.h>
#include <stdlib.h>


int main(){
    int *vetor, qtde, elemt;

    printf("Digite a quantidade de numeros pro vetor: ");
    scanf("%d", &qtde);

    //Alocando a memoria dinamicamente
    vetor = (int*) malloc(qtde * sizeof(int));

    if (vetor){
        for(int i=0; i<qtde; i++){
            printf("Numero %d: ", i + 1);
            scanf("%d", &elemt);
            *(vetor + i) = elemt;
        }
    
        for(int i=0; i<qtde; i++){
            printf("%d ", *(vetor+i)); //Faendo aritmedica de ponteiro
        }
    
        free(vetor); //Liberando memoria alocada
    }else{
        printf("ERRO: Memoria nao alocada");
    }

    return 0;
}