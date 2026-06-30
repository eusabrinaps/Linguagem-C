/*- Faça um programa que preencha vetor com oito númerosinteiros, calcule e mostre dois vetores resultantes. Oprimeiro vetor deve conter os números positivos e osegundo deve conter os números negativos. Atenção: cada vetor terá no máximo oito posições, que podemnão ser completamente usadas. Não deve haverposições vazias entre dois valores.*/

#include <stdio.h>

int main(){
    int vetor[8], vetorPos[8], vetorNeg[8], contPos = 0, ContN = 0;


    //Preecher vetor inicial com 8 numeros
    for (int i=0; i<8; i++){
        printf("Digite o %d numero do vetor: ", i + 1);
        scanf("%d", &vetor[i]); //O vetor recebe o numeor na posiçao i

        //Verificando se o numero digitado é positivo --> se for vai ser colocado no vetor positivo

        if (vetor[i] >= 0){
            vetorPos[contPos] = vetor[i];
            contPos++;
        }else if(vetor[i] < 0){
            vetorNeg[ContN] = vetor[i];
            ContN++;
        }
    }

    //Imprimindo vetor inicial 
    printf("VETOR INICIAL");
    for (int i=0; i<8;i++){
        printf("%d ", vetor[i]);
    }

    printf("\n");

    //Imprimindo vetor positivo
    printf("VETOR DE POSITIVOS");
    for (int i=0; i< contPos;i++){
        printf("%d ", vetorPos[i]);
    }

    printf("\n");
    
    //Imprimento de negativos
    printf("VETOR DE NEGATIVOS");
    for (int i=0; i< ContN;i++){
        printf("%d ", vetorNeg[i]);
    }

    
    
    return 0;
}