#include <iostream>

using namespace std;

int main(){ // Calculadora Switch
	
	int opcao;
	double num1, num2;
	
	cout<< "=== Calculadora com SWITCH ===\n";
	
	cout<<"1. Soma\n";
	cout<<"2. Subtracao\n";
	cout<<"3. Multiplicacao\n";
	cout<<"4. Divisao\n";
	
	cout<<"Escolha a opcao: "<<endl;
	cin>>opcao;
	
	cout<<"Digite o Primeiro Numero: "<<endl;
	cin>>num1;
	
	cout<<"Digite o Segundo Numero:  "<<endl;
	cin>>num2;
	
	switch(opcao) {
			case 1: 
				cout<<"Resultado da soma: "<<(num1 + num2) <<endl;
				break;
			case 2 : 
				cout<<"Resultado da subtracao: "<<(num1 - num2) <<endl;
				break;
			case 3: 
				cout<<"Resultado da multiplicacao: "<<(num1 * num2) <<endl;
				break;
			case 4: 
		if(num2 != 0)
				cout<<"Resultado da divisao: "<<(num1 / num2) <<endl;
		
		else
		cout<<" Erro divisao por zero nao permitida! "<<endl;
		break;
		
	default:
		cout<< "Opcao invalida!"<<endl;
	}
	
	return 0;
	 
}