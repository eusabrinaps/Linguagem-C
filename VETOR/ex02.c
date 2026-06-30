/*Faça um programa que preencha dois vetores A e B com dez elementos numéricos cada um calcule e apresente umvetor C resultante da intercalação deles.*/

#include <stdio.h>

int main(){
    int vetor_A[4], vetor_B[4], vetor_C[8];

    printf("Digite 4 numeros para o vetor A: ");
    for(int i = 0; i < 4; i ++){
        scanf("%d", &vetor_A[i]);
    }

    printf("Digite mais 4 numeros para o vetor B: ");
    for(int i = 0; i < 4; i++){
        scanf("%d", &vetor_B[i]);
    }
    //Intercalando os vetores no vetor  C
    
    for(int i = 0; i < 8; i++){
        vetor_C[2 * i] = vetor_A[i];
        vetor_C[2 * i + 1] = vetor_B[i];
    }

    //Imprindo os vetores intercalados
    printf("ELEMENTOS DO VETOR C:\n");
    for(int i = 0; i < 8; i++){
        printf("%d ", vetor_C[i]);
    }
    
    return 0;

}