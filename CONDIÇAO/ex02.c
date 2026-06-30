/*- Faça um programa que receba dois números eexecute uma das operações listadas a seguir, deacordo com a escolha do usuário. Se for digitada uma opção inválida, mostre a mensagem de erro efinalize o programa. As opções são:
1. Primeiro número elevado ao segundo número;
2. Raiz quadrada de cada número;
3. Raiz cúbica de cada número;
4. Produto dos números;
OBS: Usar comando de seleção múltipla (case)
*/

#include <stdio.h>
#include <math.h>

int main(){
    int num1, num2, opcao;
    float resultado;

    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    printf("1. Primeiro número elevado ao segundo número\n");
    printf("2. Raiz quadrada de cada número\n");
    printf("3. cúbica de cada número\n");
    printf("4. Produto dos números\n");
    scanf("%d", &opcao);

    switch (opcao)
    {
    case 1:
        resultado = pow((double)num1, (double)num2);
        printf("O valor da expoenciacao e: %.2f", resultado);
        break;
    case 2:
        resultado = sqrt(num1);
        printf("A raiz quadrada do primeiro numero e: %.2f\n", resultado);
        resultado = sqrt(num2);
        printf("A raiz quadrada do segundo numero e: %.2f\n", resultado);
        break;
    case 3:
        resultado = cbrtf(num1);
        printf("A raiz cubica do primeiro numero e: %.2f\n", resultado);
        resultado = cbrtf(num2);
        printf("A raiz quadrada do segundo numero e: %.2f\n", resultado);
        break;
    case 4:
        resultado = num1 * num2;
        printf("O produto dos numeros e: %.2f", resultado);
        break;
    
    default:
        printf("Opçao invalida.");
        break;
    }

    return 0;

}
