/*Faça um programa que crie uma matriz A detamanho n x n de valores inteiros informados pelousuário. O programa deverá verificar se A é uma matrizidentidade e imprimir uma mensagem informando ousuário. Considere que a matriz identidade possui todos os elementos da diagonal principal iguais a 1 eos demais elementos iguais a 0,*/

#include <stdio.h>
int main(){
    int tamanho, ident = 1;
    int matriz[tamanho][tamanho];
    

    //Usuario informa o tamanho
    printf("Digite o tamanho da matriz: ");
    scanf("%d", &tamanho);

    //Preenchendo a matriz
    printf("Digite os numeros da matriz %dX%d", tamanho, tamanho);
    for (int i = 0; i < tamanho; i++){
        for (int j = 0; j < tamanho; j++){
            printf("Digite os elementos da posiçao [%d][%d]", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    //Percorrendo a matriz e verificando cada elemento
    for (int i = 0; i < tamanho; i++){
        for (int j = 0; j < tamanho; j ++){
            if (i == j){
                //Diagonal precisa ser 1
                if (matriz[i][j] != 0){
                    ident = 0;
                    break;
                }else{
                    if (matriz[i][j] != 0){
                        ident = 0;
                        break;
                    }
                }
            }
        }
        if (ident == 0) break;
    }

    //Resultado
    if (ident == 0){
        printf("A matriz  e identidade.\n");
    }else{
        printf("A matriz nao e identidade.\n");
    }
        
    return 0;
}