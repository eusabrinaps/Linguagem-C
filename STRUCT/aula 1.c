/*
A prefeitura de uma cidade fez uma pesquisa entre seus habitantes, coletando dados sobre salário, sexo, idade e numero de filhos.
 Crie um registro capaz de armazenar os dados de um habitante e defina um vetor com capacidade para até 20 habitantes.
 Crie um programa para ler os dados de cada habitante,calcular e mostrar:
 – A média de salários da população; 
 – O número médio de filhos; 
 – O maior salário e o menor salário; 
 – O percentual de mulheres com salário superior aR$1.500,00.

*/
#include <stdio.h>
#include <string.h>
#define TAM 3

typedef struct 
{
    float salario;
    char sexo;
    int idade;
    int filhos;

}habitante;


void inserirHabitantes(habitante pessoas[]){
    for (int i=0; i < TAM; i++){
        printf("Digite o salario: R$");
        scanf("%f", &pessoas[i].salario );

        printf("Digite o seu sexo [M/F]: ");
        scanf(" %c", &pessoas[i].sexo);

        printf("Digite sua idade: ");
        scanf("%d", &pessoas[i].idade);

        printf("Quantidade de filhos: ");
        scanf("%d", &pessoas[i].filhos);

        while (getchar() != '\n');
    }

    
};


float mediaSalarioPop(habitante pessoas[]){
    float soma=0;
    for(int i=0; i<TAM;i++){
        soma += pessoas[i].salario;
    }
    return soma / TAM;
};


float mediaDeFilhos(habitante pessoas[]){
    int soma =0;
    for(int i=0; i<TAM;i++){
        soma+=pessoas[i].filhos;
    }
    return soma/TAM;
};

void MaiorMenorSalario(habitante pessoas[], float*maior, float *menor){
     *maior = pessoas[0].salario;
     *menor = pessoas[0].salario;

    for(int i=1; i<TAM;i++){
        if (*maior<pessoas[i].salario){
            *maior = pessoas[i].salario;
        }

        if (*menor>pessoas[i].salario){
            *menor= pessoas[i].salario;
        }
    }
};

float MulheresSalarioAlto(habitante pessoas[]){
    int totalMulheres =0;
    int salarioAlto = 0;

    for(int i=0;i<TAM; i++){
        if(pessoas[i].sexo == 'f' || pessoas[i].sexo == 'F'){
            totalMulheres++;
            if (pessoas[i].salario > 1500.0){
                salarioAlto++;
            }
        } 
    }

    if (totalMulheres == 0){
        return 0.0;
    }

    return (salarioAlto / (float)totalMulheres)* 100.0; //Revisar como faz o calculo
};

int main(){
    habitante pessoas[TAM];
    inserirHabitantes(pessoas);

    float mediaFilhos = mediaDeFilhos(pessoas);

    float mediasalario = mediaSalarioPop(pessoas);

    float maiorSalario, menorSalario;
    MaiorMenorSalario(pessoas, &maiorSalario, &menorSalario); //Revisar esse ponteiro

    float percentualMulheres = MulheresSalarioAlto(pessoas);

    printf("\n--- RESULTADOS ---\n");
    printf("Media de salario: R$ %.2f\n", mediasalario);
    printf("Media de filhos: %.2f\n", mediaFilhos);
    printf("Maior salario: R$ %.2f\n", maiorSalario);
    printf("Menor salario: R$ %.2f\n", menorSalario);
    printf("Percentual de mulheres com salario > R$1500: %.2f%%\n", percentualMulheres);
    return 0;

}