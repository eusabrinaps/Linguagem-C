/*Crie um programa que preencha uma matriz 3x3 denúmeros inteiros e verifique se a matriz é simétrica.
A matriz será simétrica se e somente se todoelemento A[i,j] = A[j,i].*/

#include <stdio.h>
#define tam 3
int main(){
    int matriz[tam][tam];
    int simetrica = 1;

    for(int i = 0; i < tam; i++){
        printf("Digite os elementos da primeira linha: ");
        for(int j = 0; j < tam; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    //Verificando simetria
    for (int i =0; i < tam; i++){
        for(int j =0; j < tam; j++){
            if(matriz[i][j] != matriz[j][i]){
                simetrica = 0;
                break;
            }
        }
        if (!simetrica){
            break;
        }
    }
    //Exibindo o resultado
    if (simetrica){
        printf("A matriz e simetrica!");
    }else{
        printf("A matriz nao e simetrica");
    }
    return 0;
}