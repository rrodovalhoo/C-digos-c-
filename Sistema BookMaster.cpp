#include <iostream>
#include <locale>
#include <windows.h>

using namespace std;

string nome[100] = {""}, autor[100] = {""};
int ano [100] = {0}, estoque [100] = {0}, quantidade = 0;


void output(){
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	setlocale(LC_ALL, ".UTF-8");
}

void menu(){
	
	cout<<"\n\n-------------MENU PRINCIPAL---------------------"<<endl;
	cout<<"[1]- Cadastrar livros"<<endl;
	cout<<"[2]- Listar livros cadastrados"<<endl;
	cout<<"[3]- Registrar empréstimo"<<endl;
	cout<<"[4]- Registrar devolução"<<endl;
	cout<<"[5]- Exibir total de livros disponíveis em estoque"<<endl;
	cout<<"[6]- Livros com baixo estoque (menor que 3)"<<endl;
	cout<<"[7]-Sair do sistema"<<endl;
	cout<<"\n[>>]";
}

void cadastrarLivros(){
	for(int i = 0; i <100;i++){
		if(nome[i]=="" && autor[i]== "" && ano[i]== 0 && estoque[i]== 0){
			cout<<"\nQual o nome do livro "<<endl;
		cin.ignore();
		getline(cin,nome[i]);
		cout<<"\nQual o nome do Autor : ";
		getline(cin,autor[i]);
		
		cout<<"\nQual o ano do Livro : ";
		cin>>ano[i];
		
		cout<<"Qual a quantidade que deseja cadastrar :";
		cin>>estoque[i];
		quantidade++;
		break;
		}
	}	
}

void listarLivros(int qtd){
	if(quantidade == 0){
		cout<<"\nNenhum livro cadastrado"<<endl;
		
	}else {
		cout<<"\nLista de livros:"<<endl;
		for(int i =0; i< qtd; i++){
			cout<<(i + 1)<< " Livro - "<<nome[i]<<"\nAutor - "<<autor[i]<<"\nAno - "<<ano[i]<<"\nEstoque - "<<estoque[i]<<endl;
		}
	}
	
}
void registrarEmprestimo(){
	if(quantidade == 0){
		cout<<"\nNenhum livro cadastrado"<<endl;
		return;
	}
	int num;
	listarLivros(quantidade);
	cout<<"\nNumero do livro para emprestar:"<<endl;
	cin>>num;
	if (num > 0 && num <= quantidade) {
        if (estoque[num - 1] > 0) {
            estoque[num - 1]--; 
            cout<<"\nEmpréstimo realizado!"<<endl;
        } else {
            cout<<"\nSem estoque disponível!"<<endl;
        }
    } else {
        cout<<"\nLivro inválido!"<<endl;
	}
}

void devolucaoEmprestimo(){
	if(quantidade == 0){
		cout<<"\nNenhum livro cadastrado"<<endl;
		return;
	}	
	int num;
	listarLivros(quantidade);
	cout<<"\nNúmero do Livro que deseja devolver: "<<endl;
	cin>>num;
	if(num >0 && num <= quantidade){
		estoque[num - 1]++;
		cout<<"\nDevolucao Registrada ."<<endl;
		
	}else {
		cout<<"\nLivro Invalido !!"<<endl;
	}
}

void totalEstoque(){
	int total = 0;
	for(int i = 0; i<quantidade;i++){
		total+= estoque[i];
	}
	cout<<"\nTotal de livro disponivel: "<<total<<endl;
	
}

void baixoEstoque(){
	bool encontrou= false;
	cout<<"\nLivros com baixo estoque:"<<endl;
	for(int i =0; i< quantidade;i++){
		if(estoque[i]<3){
			cout<<nome[i]<<" Estoque -"<<estoque[i]<<endl;
			encontrou = true;
			
		}	
	}
	if(!encontrou){
		cout<<"\nNenhum livro com Baixo Estoque !!"<<endl;
	}
}
int main(){
	int op= 0;
	output();
	
	do{
		menu();
		cin>>op;
		
		switch(op){
			
			case 1:{
				cadastrarLivros();
				break;
			}
			case 2: {
				listarLivros(quantidade);
				break;
			}
			case 3:{
				registrarEmprestimo();
				break;
			}
			case 4:{
				devolucaoEmprestimo();
				break;
			}
			case 5:{
				totalEstoque();
				break;
			}
			case 6:{
				baixoEstoque();
				break;
			}
			case 7:{
				cout<<"\nSaindo do Sistema....";
				
				break;
			}
		}
		
	}while(op!=7);
	
}