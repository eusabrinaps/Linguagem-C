#include <stdio.h>

/* Sabe-se que uma lata de tinta tem um custo C e é capaz de pintar uma área de M metros quadrados. 
Faça um programa que leia a largura L, a altura A de uma parede, o valor C de uma lata de tinta e o 
rendimento M desta lata. Após isso, imprima quantas latas de tintas são necessárias e o custo total 
(com duas casas decimais). Assuma que não é possível comprar lata de tinta fracionada. 

int main(){

    float L, A, C, M;
    int latas_neces;

    printf("Digite a Largura da parede: ");
    scanf("%f", &L);

    printf("Digite a Altura da parede: ");
    scanf("%f", &A);

    printf("Valor de uma lata de tinta: ");
    scanf("%f", &C);

    printf("Rendimento de uma lata em metros: ");
    scanf("%f", &M);


    float area = L * A;

    latas_neces = (int) (area / M);

    if (area / M  > latas_neces){
        latas_neces ++;
    }

    float custoT = latas_neces * C;

    printf("Latas necessarias =  %d", latas_neces);
    printf("Custo Total: RS%.2f\n", custoT);

    return 0;

}
    */

/*Faça um programa que leia um número inteiro S que representa uma quantidade de segundos. Seu 
programa deve imprimir quatro valores inteiros, que representam a quantidade de segundos *S* em 
dias, horas, minutos e segundos. Por exemplo, 188365 segundos representam 2 dias, 4 horas, 19 
minutos e 25 segundos. 

int main(){

    //Descobrir quantos segundos tem um dia
    int  S = 188365;
    int dias, horas, minutos, segundos;
    dias = S / (24 * 60 * 60); //Divisão inteira
    S %= (24 * 60 * 60); //Resto da divisao para pegar os segundos restantes

    horas = S / (60*60);
    S%= (60*60);

    minutos = S/60;
    S%= 60;

    segundos = S;

    printf("%d dias, %d horas, %d minutos e %d segundos. ", dias, horas, minutos, segundos);
    return 0;

}
Faça um programa que leia um número inteiro (assuma que esse número terá 4 dígitos 
obrigatoriamente) e inverta esse número. Por fim escreva o número invertido. O seu programa deve 
apenas manipular números inteiros. Não é permitido usar strings, listas, etc. 


int main(){
    int n = 1234;
    
    int unid, dez, cen, mil;

    unid = n % 10;
    dez = (n / 10) % 10;
    cen = (n / 100) % 10;
    mil = (n / 1000) % 10;

    printf("%d%d%d%d", unid, dez, cen, mil);

    return 0;
}

Faça um programa que leia dois números inteiros e imprima o maior deles. 
    

int main(){
    int n1, n2, maior;
    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &n1, &n2);

    maior = n1;

    if (n2 > n1){
        maior = n2;
    }

    return 0;
}

A avenida principal da cidade de Algoritmopolis possui limite de velocidade de *L* km/h. Se o motorista 
ultrapassar essa velocidade, é aplicado uma multa de R$ *M*, mais R$ *A* por cada km acima do 
limite. Faça um programa que leia o limite *L*, o valor da multa *M*, o valor adicional *A* e a 
velocidade *V* captada pelo radar e informe o valor total da multa. Considere *L* e *V* sempre como 
números inteiros. Apresente a resposta com duas casas decimais.


int main(){
    int L, V;
    float M, A, valorT;

    printf("Limite de velocidade: ");
    scanf("%d", &L);

    printf("Velocidade capturada: ");
    scanf("%d", &V);

    printf("Valor da multa: ");
    scanf("%f", &M);

    printf("Valor adicional por KM: ");
    scanf("%f", &A);

    if (V > L){
        int acima = V - L;
        float custo_add = A * acima;
        valorT = custo_add + M;
        printf("O valor total a pagar = RS%f -> Multa: RS%f -> Adicional por KM: RS%f", valorT, M, custo_add);
    }else{
        printf("Não existe multa! ");
    }
    
    return 0;
}

Faça um programa que leia uma sequência de números inteiros do usuário até que ele digite o valor 
zero. Quando o valor zero for digitado, o programa deve imprimir o resultado em três linhas: 1ª linha) 
Soma dos valores pares da sequência; 2ª linha) Soma dos valores ímpares da sequência; 3ª linha) 
soma de todos os valores da sequência. 



int main(){
    int somaP, somaIm, somaTotal;
    int n;
    printf("Digite numeros inteiros e para parar digite 0: ");
    while(n != 0){
        if (n % 2 == 0){
            somaP+= n;
        }else{
            somaIm+= n;
        }
    }

    printf("Soma dos valores pares: %d", somaP);
    printf("Soma dos valores impares: %d", somaIm);
    printf("Soma total: %d", somaIm + somaP);

    return 0;
}

 Faça um programa que leia um número inteiro positivo *N* e imprima a soma dos dígitos desse 
número. Por exemplo, se a entrada for 358, a saída será 16 (3 + 5 + 8). Obs: Não é permitido 
transformar os números em strings, ou seja, resolva o problema apenas utilizando operações 
matemáticas válidas.


Fazer um programa em "C" que lê um string qualquer de no máximo 80
caracteres e imprime:
 - Quantos caracteres tem o string;
 - Quantos caracteres são números;
 - Quantos caracteres são minúsculas.

#define TAM 81
#include <string.h>
int main(){
    char nome[TAM];
    puts("Digite qualquer coisa: ");
    gets(nome);

    int compri, count_lower = 0, count_num = 0, letra=0;
    compri = strlen(nome); //strlen() conta os espaços

    for (int i=0; i<compri; i++){
        if (nome[i] != ' '){    
            letra++;
            if (nome[i] >='0' && nome[i] <='9'){
                count_num ++;
            }else if(nome[i] >= 'a' && nome[i] <='z'){
                count_lower++;
            }
        }
    }

    printf("Tamanho da string: %d", letra);
    printf("Quantidade de numeros: %d", count_num);
    printf("Quantidade de letras minusculas: %d", count_lower);

    return 0;
}

Escrever uma função que recebe um string e um caracter como parâmetro e
remove todas as ocorrências do caracter do string.
 
#include <string.h>

void removech(char nome[],char c){
    int tam = strlen(nome);
    for(int i=0;i<tam;i++){
        if (nome[i] == c){
            nome[i] = ' ';
        }
    }
}


int main(){

    char caracter;
    char nome[30]= "meu nome e sabrina";

    printf("Digite um caracter: ");
    scanf("%c", &caracter);
    
    removech(nome, caracter);
    printf("String nova\n");
    printf(" %c", nome);
    
    return 0;
}





int main(){
    char nomes[5][100];

    printf("Digite os 5 nomes: ");
    for(int i=0;i<5;i++){
        puts(nomes[i]);
    }
    
}

Palimdromo


#include <string.h>
#include <ctype.h>

int main(){
    char palavra[50];
    int inicio, fim;
    int palindromo = 1;

    //Receber a palavra
    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    fim = strlen(palavra);
    //Percorro de trás para frente para ver se é igual ela normal
    for(inicio = 0; inicio<fim; inicio++, fim--){
        if(tolower(palavra[inicio]) != tolower(palavra[fim])){
            palindromo = 0;
            break;
        }
    }
    //Verifico se é ou não e dou um printf
    if (palindromo){
        printf("%s eh um palindromo!\n", palavra);
    }else{
        printf("%s nao eh um palindromo.\n", palavra);
    }


    return 0;
}

SRTCMP


*/ 

int main(){
    int srtcmp_autoral (char str1[], char str2[]){
        int i=0;
        //Percorrer as duas strings para ver se é igual ou diferente.
        while (str1[i] == str2[i]){
            if (str1[i] == '\0'){
                return 0; //São iguais
            }
            i++;
        }
        return str1[i] - str2[i];
    }
}