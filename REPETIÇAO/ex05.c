/*Dado	 	 um	 	 país	 	A,	 	 com	 	 5000000	 	 de	 	 habitantes	 	e	 	 uma	 taxa	 	 de		
natalidade		de		3%		ao		ano,		e		um		país		B		com	7000000		de		habitantes		
e		uma		taxa		de		natalidade		de		2%	ao	ano,	escrever	um	programa	em	C	
que	seja	capaz	de	calcular		e		mostrar		o		tempo		necessário		para		que		a		
população	 	do	país	 	A	 	ultrapasse	 	a	 	população	 	do	 	país	 	B.	 	(Ualize	 	a	
estrutura	while).	*/

#include <stdio.h>

int main(){
    float hab_a, hab_b;
    int anos = 0;
    
    hab_a = 20 * 0.3;
    hab_b = 50 * 0.2;

    while (hab_a < hab_b)
    {
        hab_a *= 0.3;
        hab_b *= 0.2;
        anos += 1;
    }

    printf("Vai demorar %d anos para pais A alcançar pais B. ", anos);
    return 0;
    
}