#include <iostream>
#include <windows.h>

using namespace std;

struct Aluno{
	string nome;
	double av1;
	double av2;
	double media;
	string situacao;
};

Aluno alunos[10];
int quantidade = 0;

void add(){
	for(int i = 0; i < 10; i++){
		if(alunos[i].nome == ""){
			cout << "\nNome do aluno: ";
			cin.ignore();
			getline(cin, alunos[i].nome);
			
			cout << "\nNota 1: ";
			cin >> alunos[i].av1;
			
			cout << "\nNota 2: ";
			cin >> alunos[i].av2;
			quantidade++;
			break;
		}
	}
	
}

void getlist(){
	for(int i = 0; i < quantidade; i++){
		cout << "\nAluno: " << alunos[i].nome << endl;
		cout << "\nNotas: " << alunos[i].av1;  
	}
}

void calcularMedia(){
	for(int i = 0; i < quantidade; i++){
		alunos[i].media = (alunos[i].av1 + alunos[i].av2) / 2;
	}
}

void situacao(){
	for(int i = 0; i < quantidade; i++){
		cout <<"\nAluno: " <<alunos[i].nome
		<< "\nAV1: " << alunos[i].av1
		<< "\nAV2: " << alunos[i].av2
		<< "\nSituação: ";
		
		if(alunos[i].media >= 7){
			cout << "\nAprovado";
		}
		else if(alunos[i].media < 7){
			cout << "\nRecuperação";
		}
		else if(alunos[i].media < 5){
			cout << "\nReprovado";
		}
	}
}

void menu(){
	cout << "\n\n1. Adicionar alunos"
	<< "\n2. Exibir alunos"
	<< "\n3. Calcular média"
	<< "\n4. Situação"
	<< "\n5. Sair"
	<< "\n>> ";
}

void output(){
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	setlocale(LC_ALL,".UTF8");
}


int main(){
	output();
	int op = 0;
	
	do{
		menu();
		cin >> op;
		
		switch(op){
			case 1:{
				add();
				break;
			}
			
			case 2:{
				getlist();
				break;
			}
			
			case 3:{
				calcularMedia();
				break;
			}
			
			case 4:{
				situacao();
				break;
			}
		}
	}while(op != 4);
}