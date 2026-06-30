#include <stdio.h>

void TrocaMoedas(int moedas[], int num, int valor){
    printf("Moedas Utilizadas: ");
    for(int i=0;i<num;i++){
        while(valor >= moedas[i]){
            valor = valor - moedas[i];
            printf("\n%d", moedas[i]);
        }

    }
}


int main(){

    int moedas[] ={25, 10, 5, 1};
    int numMoedas = 4;
    int troco = 63;
    TrocaMoedas(moedas, numMoedas, troco);

    return 0;
}