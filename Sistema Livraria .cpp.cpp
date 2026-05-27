#include <iostream>
#include <windows.h>

using namespace std;

struct Livro{
	long isbn;
	string titulo;
	bool status;
};

struct Aluno{
	string nome;
	long matricula;
	long telefone;
	
};

struct Emprestimo{
	long id;
	long matriculaAluno;
	long isbn;
	string data_saida;
	string data_devolulcao;
};

Livro livros[100];
Aluno alunos[100];
Emprestimo emprestimos[100];
int qtd[3];


void output(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL,".UTF8");
}

void addLivro(){
	for(int i = 0 ;i <100; i++){
		if(livros[i].titulo.empty()){
			cout<<"Digite o Titulo do Livro:"<<endl;
			cin.ignore();
			getline(cin,livros[i].titulo);
			
			cout<<"Digite o Codigo do Livro (ISBN): ";
			cin>>livros[i].isbn;
			
			livros[i].status=true;
			qtd[0]++;
			
			break;	
		}
	}
}

void addAluno(){
	for(int i= 0; i < 100; i++){
		if(alunos[i].nome.empty()){
			cout<<"Digite o Nome do Aluno: "<<endl;
			cin.ignore();
			getline(cin,alunos[i].nome);
			
			alunos[i].matricula= i;
			
			cout<<"Digite o Numero de telefone:";
			cin>>alunos[i].telefone;
			
			qtd[1]++;
			
			break;
			
		}
	}
}

bool verificarAluno(long matricula){
	bool verificar = false;
	for (int i = 0; i <qtd[1];i++){
		if(alunos[i].matricula == matricula){
			verificar = true;	
		}
	}	
		return verificar;
}

bool verificarLivro(long isbn){
	bool verificar = false;
	for(int i = 0; i < qtd[0];i ++){
		if(livros[i].isbn == isbn){
			verificar = true;
		}
	}
	return verificar;
}


void emprestimo(){
	long matriculaAluno = 0;
	long matricula = 0;
	int escolha = 0, saida = 0;
	
	cout<<"Digite a Matricula: ";
	cin>> matriculaAluno;
	if(verificarAluno(matriculaAluno)){
		cout<<"Escolha o Titulo\n: "<<endl;
		
		for(int i = 0; i < qtd[0];i++){
			cout<<"\n" <<i+1 <<" titulo"<< livros[i].titulo;
			cout<<"\nCodigo ISBN: "<<livros[i].isbn;
		
		}
		cout<<"Escolha um titulo: ";
		cin>>escolha;
		
		cout<<"\ndata de saida: ";
		cin>> saida;
		
		if(livros[escolha-1].status == true){
			cout<<"Titulo Disponivel !";
			
			livros[escolha-1].status= false;
		

		}else{
			cout<<"Livro Indisponível !";
		}	
		
		for(int i = 0; i < 100; i++){
			if(emprestimos[i].id=0){
				emprestimos[i].id = i;
				emprestimos[i].isbn= livros[escolha-1].isbn;
				emprestimos[i].matriculaAluno = matricula;
				emprestimos[i].data_saida= saida;
				}
			}
		}	
	}
void devolucao(){
	int escolha= 0 ;
	string entrada = "";
	
	cout<<"Devolução\n";
	
		
}	


void relatorio(){
	
	cout<<"\nLivros devolvidos: ";
	
	for(int i =0;i < qtd[0]; i++){
		if(livros[i].status== false){
			cout<<"Titulo: "<<livros[i].titulo;
			cout<<"\nCodigo ISBN: "<<livros[i].isbn;
		}
	}
}	


void menu_principal(){
	cout<<"\n1. Cadastros";
	cout<<"\n2. Registrar Empréstimo";
	cout<<"\n3. Registrar Devolução do Empréstimo (Atualizar a data_devolucao)";
	cout<<"\n4. Relatórios ( Listar todos os empréstimos não devolvidos )";
	cout<<"\n5. Sair"<<endl;
}

void menuCadastro(){
	cout<<"\n\n-----------Menu Cadastros--------\n\n";
	cout<<"\n1. Cadastrar Livros (ISBN, titulo, status(livre/emprestado) )";
	cout<<"\n2. Cadastrar Alunos (matricula, nome, telefone)";
	cout<<"\n3. Voltar ao Menu Principal"<<endl;
}


int main(){
	int op = 0;
	output();
	
	while(op != 4){
		menu_principal();
		cin >> op;
		
		switch(op){
			case 1:{
				emprestimo();
				break;
			}
			
			case 2:{
				int op = 0;
				
				while(op != 4){
					menuCadastro();
					cin >> op;
					
					switch(op){
						case 1:{
							addLivro();
							break;
						}
						
						case 2:{
							addAluno();
							break;
						}
					}
				}
				break;
			}
			
			case 3:{
				int op = 0;
				
				while(op != 3){
					relatorio();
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
					}
				}
				break;
			}
		}
	}
}