#include <iostream>
#include <locale>
#include <windows.h> // Para SetConsoleOutputCP e SetConsoleCP
using namespace std;

int main() {
    // Muda o console para UTF-8
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    // Configura o locale para UTF-8
    setlocale(LC_ALL, ".UTF-8");
	
    int op;
    double saldo = 0, saque, deposito;
	
    do {
        cout << "\n\n________________ SISTEMA DE ATENDIMENTO BANCO ALPHA ___________" << endl << endl;
        
        cout << " Seja Bem-vindo, informe a opção desejada abaixo:" << endl;
       	 
        cout << " 1 - Consultar Saldo " << endl;
        cout << " 2 - Depositar Dinheiro " << endl;
        cout << " 3 - Sacar Dinheiro " << endl;
        cout << " 4 - Sair do Sistema " << endl;
        cout << "\n Opção desejada: ";
        cin >> op;
       	
        switch(op) {
            case 1: {
                cout << "\nSeu saldo atual é: R$ " << saldo << endl;
                break;
            }
            case 2: {
                cout << "\nInforme o valor a ser depositado R$: ";
                cin >> deposito;

                if (deposito > 0) {
                    saldo += deposito;
                    cout << "Depósito realizado! Novo saldo: R$ " << saldo << endl;
                } else {
                    cout << "Valor inválido. O depósito deve ser positivo." << endl;
                }
                break;
            }
            case 3: {
                cout << "\nInforme o valor do saque R$: ";
                cin >> saque;

                if (saque > saldo) {
                    cout << "Saldo insuficiente! Seu saldo é: R$ " << saldo << endl;
                } else if (saque > 0) {
                    saldo -= saque;
                    cout << "Saque realizado! Novo saldo: R$ " << saldo << endl;
                } else {
                    cout << "Valor inválido. O saque deve ser positivo." << endl;
                }
                break;
            }
            case 4: {
                cout << "\nFinalizando atendimento..." << endl;
                cout << "BANCO ALPHA agradece a sua preferência!" << endl;
                break;
            }
            default: {
                cout << "\nOpção inválida. Tente novamente." << endl;
                break;
            }
        }
    } while(op != 4);

    return 0;
}
