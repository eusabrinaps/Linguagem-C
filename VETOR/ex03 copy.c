/*Usando o vetor construído no exercício 3, faça um programa que solicite do usuário um novo
valor inteiro para ser inserido no vetor. A inserção do novo elemento deve considerar a
ordenação dos elementos que já estão no vetor, ou seja, o vetor deve se manter ordenado mesmo
depois da inclusão elemento.*/

#include <stdio.h>

int main(){
    //Iniciando o vetor e pedindo ao usuário para inserir 10 numeros
    int numeros[10], removido, pos_remov = -1, inserido, pos_inse = -1;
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
            pos_remov = i;
            break;
        }
    }
    //Se o valor estiver no vetor ele sera removido
    if (pos_remov != -1){
        for (int i = pos_remov; i < 10; i++){
            numeros[i] = numeros[i+1]; //Descola para a esquerda
        }

        printf("NOVO VETOR\n");
        for(int i = 0; i < 9; i ++){
            printf("%d ", numeros[i]);
        }
    }else{
        printf("Valor não encontrado no vetor! ");
    }

    printf("\n");

    printf("Digite um novo valor para ser inserido: ");
    scanf("%d", &inserido);

    for (int i = 0; i < 10; i ++){
        if (numeros[i] > inserido){
            pos_inse = i;
            break;
        }
    }

    if(pos_inse == -1){
        pos_inse = 9;
    }
    for(int i = 9; i > pos_inse; i --){
        numeros[i] = numeros[i - 1]; //Descola para a direita
    }

    numeros[pos_inse] = inserido;

    // Imprime o vetor após a inserção
    printf("Vetor após a inserção:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", numeros[i]);
    }
    printf("\n");


    return 0;
}