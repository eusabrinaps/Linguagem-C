    #include <stdio.h>
    #include <stdlib.h>
    /*
        Vetor começa com 2 posiçoes

        Sempre que o vetor estiver cheio, o programa deve criar outro vetor com o dobro da capacidade 
        e copiar os elementos antigos e liberar a memoria do vetor anterior.

        Fazer um menu 

        1. Inserir novo numero
        2. Mostrar todos os numeros
        0. Sair do programa

        Ao sair do programa liberar a memoria alocada

    */
    int main(){

        int *vetor, op;
        int numeros_inseridos = 0, capacidade = 2, num;

        vetor = (int*)malloc(2*sizeof(int));

        if(vetor == NULL){
            printf("ERRO: Alocação de memoria");
        }


        do
        {
            //MENU
            printf("\nMenu:\n");
            printf("1 - Inserir novo número\n");
            printf("2 - Mostrar todos os números\n");
            printf("0 - Sair do programa\n");
            printf("Escolha uma opção: ");
            scanf("%d", &op);

            switch (op)
            {
            case 1:
                if(numeros_inseridos == capacidade){
                    int nova_capacidade = capacidade * 2;
                    int *novo_vetor = (int*)malloc(nova_capacidade*sizeof(int));

                    //Boa pratica
                    if(novo_vetor == NULL){
                        printf("Erro ao alocar memoria");
                        return 1;
                    }
                    //Copiar os elementos antigos
                    for(int i=0; i<numeros_inseridos;i++){
                    *(novo_vetor + i) = *(vetor + i); 
                    }

                    //Liberar memoria do vetor antigo e atualiza ponteiro
                    free(vetor);
                    
                    vetor = novo_vetor;
                    capacidade = nova_capacidade;
                }

                //Inserindo novo numero 
                printf("Digite o novo numero: ");
                scanf("%d", &num);

                vetor[numeros_inseridos] = num;
                numeros_inseridos++;
                break;
            
            case 2:
                if(numeros_inseridos==0){
                    printf("Nao ha numeros no vetor");
                    return 1;
                }
                
                printf("Numeros alocados");
                for(int i=0; i<numeros_inseridos;i++){
                    printf("%d", vetor[i]);
                }
                break;

            case 0:
                printf("Programa finalizado. ");
                break;
            default:
                printf("Opcao invalida. ");
                break;
            }
        } while (op!=0);

        free(vetor);
        
        return 0;
    }