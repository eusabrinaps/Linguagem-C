#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define TAM 3

//Definindo a Struct
typedef struct
{
    char cpf[20];
    char nome[30];
    char cargo[30];
    int dependente;
    float salarioBase;

}registro;

//Função para o Menu

void AbreMenu(){
    printf("====================================\n");
    printf("MENU DE OPCOES\n");
    printf("====================================\n");
    printf("1. Inserir um novo funcionario\n");
    printf("2. Consultar dados de um funcionario\n");
    printf("3. Imprimir todos os funcionarios\n");
    printf("4. Excluir um funcionario\n");
    printf("5. Alterar um funcionario\n");
    printf("6. Sair do programa");
}


//Inserir novo funcionario 
void AddFuncionario(registro func[TAM], int *contFunc){
    if(*contFunc >= TAM){
        printf("Limite de funcionario atingido!");
        return;
    }

    char cpfbusca[20];
    int encontrado = 0;
    while ((getchar()) != '\n');

    printf("\n Digite o CPF do funcionario: ");
    gets(cpfbusca);

    for(int i=0;i<*contFunc;i++){
        if(strcmp(func[i].cpf, cpfbusca) == 0){
            encontrado = 1;
            printf("Funcionario ja existe");
            return;
        }
    }
    if (!encontrado){
        printf("\n---ADICIONANDO NOVO FUNCIONARIO---");
        printf("\nNome: ");
        gets(func[*contFunc].nome);

        printf("\nCPF: ");
        gets(func[*contFunc].cpf);

        printf("\nCargo: ");
        gets(func[*contFunc].cargo);

        printf("\nNumero de dependentes: ");
        scanf("%d", &func[*contFunc].dependente);

        printf("\nSalairo Base: RS");
        scanf("%f", &func[*contFunc].salarioBase);

        (*contFunc)++;
        printf("\nFuncionario adicionado com sucesso!\n");

    }
    
}


void ImprimeFunc(registro func[TAM], int *contFunc){
    printf("\n---LISTA DE FUNCIONARIOS---\n");
    for(int i=0;i<*contFunc; i++){
        printf("Nome: %s\n", func[i].nome);
        printf("CPF: %s\n", func[i].cpf);
        printf("Cargo: %s\n", func[i].cargo);
        printf("Nro. Dependentes: %d\n", func[i].dependente);
        printf("Salario Base: RS %.3f\n", func[i].salarioBase);
        printf("\n\n");
    }
}


void AlterarFunc(registro func[TAM], int *contFunc){
    char cpfbusca[20];
    int encontrado = 0;

    printf("---ALTERANDO FUNCIONARIO---");
    printf("\n Digite o CPF do funcionario: ");
    gets(cpfbusca);
    while ((getchar()) != '\n');

    for(int i=0;i<*contFunc;i++){
        if(strcmp(func[i].cpf, cpfbusca) == 0){
            encontrado = 1;

            printf("Insira os dados do funcionario\n");
            printf("Nome: ");
            gets(func[i].nome);

            printf("CPF: ");
            gets(func[i].cpf);

            printf("Cargo: ");
            gets(func[i].cargo);

            printf("Numero de dependentes: ");
            scanf("%d", &func[i].dependente);

            printf("Salario Base: RS");
            scanf("%f", &func[i].salarioBase);

            printf("\nDados do funcionario alterados com sucesso!\n");
            break;
        }
    }

    if(!encontrado){
        printf("Funcionario nao existe.\n ");
        return;
    }
    
}


void ConsultaFunc(registro func[TAM], int *contFunc){
    char cpfbusca[20];
    int encontrado = 0;
    while ((getchar()) != '\n');

    printf("---CONSULTANDO FUNCIONARIO---");
    printf("\n Digite o CPF do funcionario: ");
    gets(cpfbusca);

    for(int i=0;i<*contFunc;i++){
        if(strcmp(func[i].cpf, cpfbusca) == 0){
            encontrado = 1;

            int op;
            printf("\n1. Nome ");
            printf("\n2. Cargo ");
            printf("\n3. Salario");
            printf("\n4. Nro. Dependentes");
            printf("\nQual dado deseja consultar: ");
            scanf("%d", &op);

            switch (op)
            {
            case 1:
                printf("Nome: %s\n", func[i].nome);
                break;
            case 2:
                printf("Cargo: %s\n", func[i].cargo);
                break;
            case 3:
                printf("Salario: %.2f\n", func[i].salarioBase);
                break;
            case 4:
                printf("Nro. Dependentes: %d", func[i].dependente);
            default:
                break;
            }
            return;
        }

    }
    if(!encontrado){
        printf("Funcionario nao encontrado\n");
        return;
    }
}


int main(){
    registro func[TAM];
    int contFunc = 0;
    int op;

    do
    {
        AbreMenu();
        printf("\nQual opcao: ");
        scanf("%d", &op);

        switch (op)
        {
            case 1:
                AddFuncionario(func, &contFunc);
                break;
            case 2:
                ConsultaFunc(func, &contFunc);
                break;
            case 3:
                ImprimeFunc(func, &contFunc);
                break;
            case 4:
                AlterarFunc(func, &contFunc);
                break;
            default:
                printf("Opcao invalida");
                break;
            }
        } while (op!=6);
    
    return 0;
}