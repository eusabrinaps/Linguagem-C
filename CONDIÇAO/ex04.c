/*Tendo	 como	 entrada	 a	 altura	 e	 o	 sexo	 (codificado	 da	 seguinte	 forma:	
1:feminino	 	 2:masculino)	 de	 uma	 pessoa,	 construa	 um	 programa	 que	
calcule	e	imprima	seu	peso	ideal,	utilizando	as	seguintes	
Fórmulas:	
- para	homens:	(72.7	*	Altura)	– 58	
- para	mulheres:	(62.1	*	Altura)	– 44.7	*/

#include <stdio.h>

int main(){

    float altura, peso;
    int sexo;
    printf("GENEROS:\n1. Feminino\n2. Masculino\n");
    printf("Digite a altura e o seu sexo: ");
    scanf("%f %d", &altura, &sexo);

    if(sexo == 1){
        peso = (62.1 * altura) - 44.7;
        printf("O peso ideal e: %.2f\n", peso);
    }else if(sexo == 2){
        peso = (72.7 * altura) - 58;
        printf("O peso ideal e: %2.f\n", peso);
    }else{
        printf("Opcao invalida!");
    }

    return 0;
}