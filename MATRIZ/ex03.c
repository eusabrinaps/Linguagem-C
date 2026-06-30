/*Somar cada linha de uma matriz*/

#include <stdio.h>

int main(){
    int matriz[3][3] = {
        {5, 2, 9},
        {7, 1, 4},
        {3, 8, 6}
    };

    int soma_linha = 0;
    for(int i=0; i<3; i++){
        for(int j=0;j<3;j++){
            soma_linha += matriz[i][j];
        }
        printf("Soma da linha %d eh = a %d\n", i+1, soma_linha);
        soma_linha = 0;
    }


}