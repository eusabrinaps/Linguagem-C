/*Chico		tem		1,70m		e		cresce		2		cenqmetros		por		ano,	enquanto	Juca	tem	
1,10m	e	cresce	3	cenqmetros	por	ano.	 	Construir	 	um	 	programa	em	C	que		
calcule		e		imprima		quantos	anos		serão		necessários			para		que		Juca		seja		
maior		que	Chico	(Ualize	a	estrutura	while).		*/

#include <stdio.h>

int main(){
    float AlturaC, AlturaJ, anos = 0;

    AlturaC = 1.7 + 0.2;
    AlturaJ = 1.1 + 0.3;
    
    while(AlturaJ < AlturaC){
        AlturaJ += 0.3;
        AlturaC += 0.2;
        anos += 1;
    }
    printf("O Juca vai ser mais alto daqui %d anos", anos);
    return 0;
}