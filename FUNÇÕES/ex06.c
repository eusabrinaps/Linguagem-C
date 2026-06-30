/*Crie um programa principal que implemente funções
para:

a) Receber por parâmetro um vetor de números
inteiros e um valor N indicando o seu tamanho e
preencher o vetor com valores fornecidos pelo
usuário.
b) Receber por parâmetro um vetor de números
inteiros e um valor N indicando o seu tamanho e
imprimir os elementos do vetor.
c) Receber um vetor de números inteiros e um valor
N indicando o seu tamanho e retornar a soma de
todos os elementos do vetor.
d) Receber por parâmetro um vetor de números
inteiros e seu tamanho e inverter a ordem dos
elementos do vetor.
*/
#include <stdio.h>

void preenche_vetor(int vetor[], int n){
    printf("Digite %d numeros inteiros:\n ", n);
    for (int i = 0; i < n; i++){
        printf("Digite o elemento %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }
}


void imprimeVetor(int vetor[], int n){
    printf("Elementos do vetor: ");
    for (int i = 0; i <n; i++){
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

int somaVetor(int vetor[], int n){
    int soma = 0;

    for (int i = 0; i<n; i++){
        soma += vetor[i];
    }
    return soma;
}


void inveterVetor(int vetor[], int n){
    for (int i = 0; i < n/2; i++){
        int temp;
        temp = vetor[i];
        vetor[i] = vetor[n- 1-i];
        vetor[n-1-i] = temp;
    }
}


int main(){
    int n;
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    if (n < 0){
        printf("O numero precisa ser maior que 0! ");
        return 1;
    }

    int vetor[n];

    preenche_vetor(vetor, n);
    imprimeVetor(vetor, n);

    int soma = somaVetor(vetor, n);
    printf("A soma do vetor eh: %d\n", soma);

    inveterVetor(vetor, n);
    printf("Vetor invertido\n");
    imprimeVetor(vetor, n);

    return 0;

}