/*Faça	 um	 programa	em	 C	 (com	a	estrutura	 do...while)	 que	leia	 20	 valores	
inteiros	e:	
–	Encontre	e	mostre	o	maior	valor;	
–	Encontre	e	mostre	o	menor	valor;	
–	Calcule	e	mostre	a	média	dos	números	lidos;	*/


#include <stdio.h>

int main(){
    int valor, maior, menor, soma = 0;
    float media;

    //Lê o primeiro número e guarda no maior e menor
    printf("Digite o primeiro valor: ");
    scanf("%d", &valor);

    maior = menor = valor; //Maior e menor com o primeiro valor 
    soma += valor; //Somando os valores para fazer a media

    //Lendo os numeros restantes 
    int i = 0;
    do {
        printf("Digite o %d° valor", i + 1);
        scanf("%d", &valor);

        if(valor > maior){
            maior = valor;
        }else if (valor < menor){
            menor = valor;
        }
        
        soma += valor;
        i ++;
    }while (i < 4);

    //Media
    media = soma / 4.0;

    //Exibe os valores
    printf("\nMaior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Média dos valores: %.2f\n", media);

    return 0;

}