/*Implementar o código do slide*/


int buscaBinariaRecursiva(int vetor[], int esquerda, int direita, int elemento){

    if (esquerda > direita){
        return - 1;
    }

    int meio = (esquerda + direita) / 2;
    printf("%d %d %d\n", meio, esquerda, direita);

    if (vetor[meio] == elemento){
        return meio; //Elemento encontrado no meio do vetor
    }else if (vetor[meio] < elemento){ //Elemento é maior, logo esta na parte da frente
        return buscaBinariaRecursiva(vetor, meio + 1, direita, elemento);
    }else{
        return buscaBinariaRecursiva(vetor,esquerda, meio - 1, elemento); //Busca na parte da esquerda
    }
}

int main(

    
)