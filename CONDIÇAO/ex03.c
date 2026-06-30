/*As	maçãs	 custam	 R$	 0,30	 cada	 se	 forem	 compradas	menos	 do	 que	 uma	
dúzia,	 e	 R$	 0,25	 se	 forem	 compradas	 pelo	 menos	 doze.	 Escreva	 um	
programa	 que	 leia	 o	 número	 de	 maçãs	 compradas,	 calcule	 e	 escreva	 o	
valor	total	da	compra.*/

#include <stdio.h>

int main(){

    int num_macas;
    float resultado;

    printf("Digite a quantidade de maças: ");
    scanf("%d", &num_macas);

    if (num_macas < 12){
        resultado = num_macas * 0.3;
        printf("O valor total da compra e: R$%.2f", resultado);
    }else{
        resultado = num_macas * 0.25;
        printf("O valor total da compra e: R$%.2f", resultado);
    }
    return 0;

}