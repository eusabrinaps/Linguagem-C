/*Faça	 um	 programa	 em	 C	 (ualize	 a	 estrutura	 for)	 que	 leia	 10	 valores	
inteiros	e:	
•	Encontre	e	mostre	o	maior	valor		
•	Encontre	e	mostre	o	menor	valor		
•	Calcule	e	mostre	a	média	dos	números	lidos	
*/

#include <stdio.h>

int main(){
    int valor, maior, menor, soma = 0;
    float media;

    int i;
    for(i = 0; i < 5; i++){
        printf("Valor %d: ", i + 1);
        scanf("%d", &valor);
        soma += valor;
        
        if(i == 0){
            maior = menor = valor;
        }else {
            if(valor < menor){
                menor = valor; 
            }else if(valor > maior){
                maior = valor;
            }  
        }
    }
    media = soma / 5.0;

    //Exibe os valores
    printf("\nMaior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Média dos valores: %.2f\n", media);
    
    return 0;
}