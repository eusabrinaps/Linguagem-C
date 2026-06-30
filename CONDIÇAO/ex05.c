/*Escreva	um	programa	para	ler	o	número	de	lados	de	um	polígono	regular	
e	a	medida	do	lado	(em	cm).	Calcular	e	imprimir	o	seguinte:	
− Se o	número	de	lados	for	igual	a	3	escrever	TRIÂNGULO	e	o	valor	da	
área
− Se o	número	de	lados	for	igual	a	4	escrever	QUADRADO	e	o	valor	da	
sua	área.	
− Se	o	número	de	lados	for	igual	a	5	escrever	PENTÁGONO*/

#include <stdio.h>
int main(){

    int lados;
    float area, base, altura;
    
    printf("Digite o numero de lados:\n");
    scanf("%d", &lados);
    printf("Medida da base e da altura (em cm):\n");
    scanf("%f %f", &base, &altura);

    if(lados == 3){
        area = (base * altura) / 2;
        printf("TRIANGULO com area de:%2.f cm", area);
    }else if (lados == 4){
        area = base * altura;
        printf("QUADRADO com area de: %2.f cm", area);
    }else if(lados == 5){
        printf("PENTAGONO");
    }else{
        printf("Outros poligonos!");
    }

    return 0;
}