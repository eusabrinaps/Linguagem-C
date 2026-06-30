/*Faça um programa que solicite do usuário 10 valores inteiros em ordem crescente (faça a
verificação para garantir que a entrada esteja ordenada) e armazene em um vetor. Em seguida, o
programa deverá perguntar ao usuário qual valor ele deseja remover do vetor e proceder com a
remoção do elemento. O programa deverá imprimir o vetor antes e após a remoção do elemento.
*/


#include <stdio.h>

int main(){
    //Iniciando o vetor e pedindo ao usuário para inserir 10 numeros
    int numeros[10], removido, pos = -1;
    printf("Digite 10 numeros inteiros de ordem crescente:\n ");
    
    //Usuário insere 10 numeros
    for (int i = 0; i< 10; i++){
        printf("Digite o %d valor: ", i + 1);
        scanf("%d", &numeros[i]);

        //verificando os numeros na ordem
        if (i > 0 && numeros[i] < numeros[i-1]){ //Se o indice for mais que 0(ja tem numeros no vetor) e o numero na posicão do cont for menor que o nuemro da posição anterior.
            printf("ERRO! Os numeros precisam estar em ordem crescente. ");
            return 1; // Retorna erro
        }
    }

    //Imprimir o vetor para o usuario ver os valores para remoção
    for(int i = 0; i < 10; i++){
        printf("%d ", numeros[i]);
    }

    printf("\n");

    //Pergunta ao usuário qual valor deseja remover

    printf("Digite o valor a ser removido: ");
    scanf("%d", &removido);

    //Verificando o valor no vetor e pegando o indice
    for(int i = 0; i < 10; i++){
        if (removido == numeros[i]){
            pos = i;
            break;
        }
    }
    //Se o valor estiver no vetor ele sera removido
    if (pos != -1){
        for (int i = pos; i < 10; i++){
            numeros[i] = numeros[i+1];
        }

        printf("NOVO VETOR\n");
        for(int i = 0; i < 9; i ++){
            printf("%d ", numeros[i]);
        }
    }else{
        printf("Valor não encontrado no vetor! ");
    }
    return 0;
}