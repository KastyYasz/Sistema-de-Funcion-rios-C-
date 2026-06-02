#include <iostream>
#include <cstring>
#include <cstdlib>

using namespace std;

typedef struct
{
    char nome[10][50];
    float salario[10];
    int inicio;
    int fim;
    int inicioSalario;
    int fimSalario;


}estruturaFunc;

void inicializarFuncionarios(estruturaFunc &funcionario)
{
    funcionario.fim = -1;
    funcionario.inicio = 0;
    funcionario.inicioSalario = 0;  
    funcionario.fimSalario = -1;
}

void mostrarFuncionarios(estruturaFunc &funcionario)
{
    if(funcionario.fim == -1)
    {
        cout << "Nenhum funcionario cadastrado." << endl;
        return;
    }
    
    cout << "\n======================================================" << endl;
    cout << "| ID | NOME                          | SALARIO       |" << endl;
    cout << "======================================================" << endl;

    for(int i = funcionario.inicio; i <= funcionario.fim; i++)
    {
        cout << "| "
             << i + 1
             << "  | "
             << funcionario.nome[i]
             << "\t\t| R$ "
             << funcionario.salario[i]
             << endl;
    }

    cout << "======================================================" << endl;
}

void adicionarFuncionario(estruturaFunc &funcionario)//adiciona funcionario e salario
{

    if(funcionario.fim >= 9)
    {

        cout << "Lista cheia" << endl;
        return;

    }

    else
    {
        funcionario.fim++;
        funcionario.fimSalario++;
        

        cout << "Nome:" << endl;
        cin.ignore();
        cin.getline(funcionario.nome[funcionario.fim], 50);

        
        cout << "Salario: " << endl;
        cin >> funcionario.salario[funcionario.fimSalario];
    }
}

void removerFuncionario(estruturaFunc &funcionario)// remove os dados dos funcionarios
{
    int remover;
    int certeza;

    cout << "Qual funcionario você deseja remover: " << endl;
    mostrarFuncionarios(funcionario);

    cin >> remover;
    remover--;

    if(remover < funcionario.inicio || remover > funcionario.fim)
    {
        cout << "Impossivel remover nessa posicao" << endl;  
        return; 
    }
    else
    {

    
        cout << "Tem certeza? sim(1)não(2) " << endl;
        cin >> certeza;

        if(certeza == 1)
        {

            for(int i = remover; i < funcionario.fim; i++)
            {
                strcpy(funcionario.nome[i], funcionario.nome[i + 1]);//strcpy copia uma string para outra
                funcionario.salario[i] = funcionario.salario[i + 1];
            }

            funcionario.fim--;
            funcionario.fimSalario--;
        }
        else return;
    
    }
}


void alterarFuncionario(estruturaFunc &funcionario)// alterar dados do funcionario nome/salario
{

    int alterar;

    cout << "Qual funcionario você deseja alterar: ; " << endl;
    mostrarFuncionarios(funcionario);

    cin >> alterar;
    alterar--;

    if(alterar < funcionario.inicio || alterar > funcionario.fim)
    {
        cout << "Não existe essa posição" << endl;
        return;
    }
    else
    {
        cout << "Digite o Novo nome do funcionario: " << endl;
        cin.ignore();
        cin.getline(funcionario.nome[alterar],50);

        cout << "Digite o Novo Salario do funcionaro: " << endl;
        cin >> funcionario.salario[alterar];
    }

}

void menuEmpresa(estruturaFunc &funcionario)
{
    int opcao;
    do
    {
        system("clear");
        cout << "\n=====================================" << endl;
        cout << "      SISTEMA DE FUNCIONARIOS" << endl;
        cout << "=====================================" << endl;
        cout << "1 - Adicionar funcionario" << endl;
        cout << "2 - Remover funcionario" << endl;
        cout << "3 - Alterar funcionario" << endl;
        cout << "4 - Listar funcionarios" << endl;
        cout << "5 - Buscar funcionario" << endl;
        cout << "0 - Sair" << endl;
        cout << "=====================================" << endl;
        cout << "Escolha uma opcao: ";

        cin >> opcao;

        switch(opcao)
        {
            case 1:
                adicionarFuncionario(funcionario);
                break;

            case 2:
                removerFuncionario(funcionario);
                break;

            case 3:
                alterarFuncionario(funcionario);
                break;

            case 4:
                mostrarFuncionarios(funcionario);
                    cout << "\nAperte Enter para continuar...";
                    cin.ignore();
                    cin.get();
                break;
            case 0:
                cout << "\nEncerrando sistema..." << endl;
                break;

            default:
                cout << "\nOpcao invalida!" << endl;
        }

    } while(opcao != 0);
}

int main() 
{
    estruturaFunc funcionario;

    inicializarFuncionarios(funcionario);

    menuEmpresa(funcionario);
    
    return 0;
}

