/*
COLOCAR A BIBLIOTECA STDIOLIB PARA MANIPULAR AS ALOCAÇÕES

PRINCIPAIS FUNÇÕES MALLOC() E FREE()
=================================================================================
USANDO MALLOC
MALLOC(N * SIZEOF(TIPO DE DADO)) -- N se refere a quantidade de elementos que quero armazenar e sizeof serve para o pc saber o bytes do tipo de dado

================================
LER QUANTIDADE EXATA DE NUMEROS QUE O USUARIO QUER

int main(){
    int *numeros;
    int qtd;

    printf("Digite a quantidade de numeros: ");
    scanf("%d", &qtd);

    numeros = malloc(qtd*sizeof(int)); //O ponteiro se comporta como um vetor

    //Função malloc retorna um ponteiro null caso a alocação deu errado -- sem memoria no pc
    //Boa pratica sempre conferir !!!
    if(numeros == NULL){
        printf("ERRO NA ALOCAÇÃO");
        return 1;
    }

    //lendo os numeros
    
    for(int i=0;i<qtd;i++){
        printf("Numero %d:", i+1);
        scanf("%d", &numeros[i]);
    }
}

=========================================================================================
USANDO FREE()

    QUANDO ALOCAMOS MEMORIA DE FORMA DINAMICA PRECISAMOS LIBERAR TAMBEM

    APOS USAR TODO O PROGRAMA E VER QUE NAO PRECISA MAIS DAS VARIAVEIS USE FREE(NOME DO PONTEIRO QUE A MEMORIA ESTA ALOCADA)

=========================================================================================


*/