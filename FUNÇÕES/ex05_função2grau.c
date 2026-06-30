/*Crie um programa para resolver equações do 2° grau. Faça
uma função para calcular o delta, uma função para calcular
uma raíz real e outra função para calcular duas raízes
reais. 
Considere: ax2 + bx + c = 0 Obs: a deve ser diferente de 0

delta = b2 - 4 * a * c
Se delta < 0, não existe raiz real
Se delta = 0, existe uma raiz real:
x = (-b) / (2 * a)
Se delta > 0, existem duas raízes reais:
x1 = (- b + raiz quadrada de delta) / (2 * a)
x2 = (- b - raiz quadrada de delta) / (2 * a)*/

#include <math.h>
#include <stdio.h>

int delta(int a, int b, int c){
    int valor_delta = ((b*b) - (4 * a * c));

    if (valor_delta < 0){
        return -1;
    }

    return valor_delta;

}


int uma_raiz(int valor_delta, int a, int b){
    if (valor_delta == 0){
        return -b / (2 * a);
    }
    return -1;
}

void duas_raizes(int valor_delta, int a, int b){
    if (valor_delta > 0){
        double raizA = (-b + sqrt(valor_delta)) / (2.0 * a);
        double raizB = (-b - sqrt(valor_delta)) / (2.0 * a);

        printf("As duas raizes sao: %.2f e %.2f\n", raizA, raizB);
    }
}

int main(){
    int a, b, c;

    //Entrada do usuário
    printf("Digite os coeficientes: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a == 0){
        printf("A precisa ser diferente de 0!");
        return 1;
    }

    int valor_delta = delta(a, b, c);
    if (valor_delta == -1){
        printf("Equação não possui raizes. ");
    }else if(valor_delta == 0){
        int unica = uma_raiz(valor_delta, a, b);
        printf("A unica raiz da equaçao eh: %d\n", unica);
    }else{
        duas_raizes(valor_delta, a, b);
    }

    return 0;
}