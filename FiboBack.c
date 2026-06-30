#include <stdio.h>


int fiboDinamico(int n, int memoria[]){
    //Caso n ja esteja calculado
    if(memoria[n] !=-1){
        return memoria[n];
    }

    //Casos bases
    if(n== 0){
        return 0;
    }

    if(n==1){
        return 1;
    }

    //Faz o calculo do n-esimo do fibonacci
    memoria[n] = fiboDinamico(n-1, memoria) + fiboDinamico(n-2, memoria);
    return memoria[n];
}


int main(){
    int n =15;
    int memoria[n+1];

    //Inicia memoria com -1 para ver se tem conteudo
    for(int i=0; i<n+1; i++){
        memoria[i] = -1;
    }

    int resultado = fiboDinamico(n, memoria);
    printf("Fibonacci(%d) = %d\n", n, resultado);
    printf("Tabela de Memorização:\n");
    for(int i=0; i< n; i++){
        printf("Fibo[%d] = %d\n", i, memoria[i]);
    }
    return 0;
}