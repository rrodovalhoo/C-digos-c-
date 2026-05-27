#include <iostream>
#include <windows.h>

using namespace std;

struct Cliente {
	string nome;
	string cpf;
};

struct Produto {
	float preco;
	int estoque;
	string produto;
};

struct Funcionario{
	string nome = "";
	int id;
};

struct Venda {
	Cliente cliente;
	Produto produtos;
	Funcionario vendedor;
	int quantidade = 0;
	
};

Venda vendas[100];
Cliente cliente[10];
Produto produtos[10];
Funcionario funcionario[10];
int quantidade[3] = {0};



void output(){
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	setlocale(LC_ALL,".UTF8");
}

void menuPrincipal(){
	cout << "\n\nMenu Principal\n"
	<< "\n1. Cadastros"
	<< "\n2. Vendas"
	<< "\n3. Relatórios"
	<< "\n4. Sair"
	<< "\n>> ";
}

void menuCadastros(){
	cout << "\n\nMenu Cadastros\n"
	<< "\n1. Cadastrar Cliente"
	<< "\n2. Cadastrar Produto"
	<< "\n3. Cadastrar Vendedor"
	<< "\n4. Menu Principal"
	<< "\n>> ";
}

void menuRelatorios(){
	cout << "\n\nMenu Relatório\n"
	<< "\n1. Exibir o produto mais vendido, quantidade e total"
	<< "\n2. Exibir o vendedor que mais vendeu, e total vendido "
	<< "\n3. Exibir a maior venda"
	<< "\n4. Exibir a menor venda"
	<< "\n5. Exibir o total das vendas"
	<< "\n6. Menu Principal"
	<< "\n>> ";
}

void addCliente(){
	for(int i = 0; i < 10; i++){
		if(cliente[i].nome.empty()){
			cout << "\nNome do cliente: ";
			cin.ignore();
			getline(cin, cliente[i].nome);
			
			cout << "\nCPF do cliente: ";
			cin >> cliente[i].cpf;
			
			cout << "\nCliente cadastrado com sucesso!";
			
			quantidade[0]++;
			break;
		}
	}
}

void addProduto(){
	for(int i = 0; i < 10;i++){
		if(produtos[i].produto.empty()){
			cout<<"\nNome do Produto: ";
			cin.ignore();
			getline(cin,produtos[i].produto);
			
			cout<<"\nPreço do produto: ";
			cin>>produtos[i].preco;
			
			cout<<"\nEstoque: ";
			cin>>produtos[i].estoque;
			
			cout<<"\nProduto cadastrado com Sucesso!";
			
			quantidade[1]++;
			break;
		}
	}
}

void addVendedor(){
	for(int i = 0; i < 10;i++){
		if(funcionario[i].nome.empty()){
			cout<<"\nNome do Funcionario: ";
			cin.ignore();
			getline(cin, funcionario[i].nome);
			
			cout<<"\nId Funcionario: ";
			cin>>funcionario[i].id;
			
			cout<<"\nFuncionario Cadastrado com sucesso !!";
			quantidade[2]++;
			break;
		}
	}
}

void realizarVendas(){
	// achar ID vendedor
	int idVendedor;
	
	cout<<"Informe o Id do Vendedor: ";
	cin>>idVendedor;
	
	//Validar Vendedor
	
	if(funcionario[idVendedor].nome == "" ){
		cout << "Insira um Id Válido!";
		return;
	}
}


void relatorioMvendido(){
	return;
}


int main(){
	output();
	int op = 0;
	
	while(op != 4){
		menuPrincipal();
		cin >> op;
		
		switch(op){
			case 1:{
				int op = 0;
				
				while(op != 4){
					menuCadastros();
					cin >> op;
					
					switch(op){
						case 1:{
							addCliente();
							break;
						}
						
						case 2:{
							addProduto();
							break;
						}
						
						case 3:{
							addVendedor();
							break;
						}
					}
				}
				
				break;
			}
			
			case 2:{
				realizarVendas();
				break;
			}
			
			case 3:{
				int op = 0;
				
				while(op != 6){
					menuRelatorios ();
					cin >> op;
					
					switch(op){
						case 1:{
							
							break;
						}
						
						case 2:{
							
							break;
						}
						
						case 3:{
							
							break;
						}
						
						case 4:{
							
							break;
						}
						
						case 5:{
							
							break;
						}
					}
				}
				break;
			}
		}
	}
}