#include <iostream>
#include <string>
using namespace std;


void exibir_lista(string* lista, int tamanho){
	if(tamanho == 0){
		cout << "Suas compras foram finalizadas com sucesso!" << endl;
			return;
	}else{
		cout << "Esses sao os itens que ainda nao foram comprados: " << endl;
		for(int k = 0; k < tamanho; k++){
			cout << k << " " << lista[k] << endl;
					
		}		  
	}
}
	


void remover_Item(string* lista, int tamanho, char escolha){
	if((escolha == 'S') || (escolha == 's')){
	 for(int i = 0; i < tamanho; i++){
		 cout << lista[i] << endl;
	 }
	 
	if (tamanho == 0) {
            cout << "Suas compras foram finalizadas com sucesso!" << endl;
            return;
        }

    int indice;
        cout << "Digite a posição do item que será excluído: " << endl;
        cin >> indice;

        if (indice < 0 || indice >= tamanho) {
            cout << "Índice inválido!" << endl;
            return;
        }
        
        cout << "Itens restantes: " << endl;
        for (int k = 0; k < tamanho; k++) {
            if (k != indice) {
                cout << lista[k] << endl;
            }
        }

    } else if (escolha == 'N' || escolha == 'n') {
        cout << "Nenhum item foi excluído" << endl;
    } else {
        cout << "Opção inválida." << endl;
    }
}


void escolher(char opcao, string lista[], int tamanho) {
    if (opcao == 'S' || opcao == 's') {
        exibir_lista(lista, tamanho);
    } else if (opcao == 'N' || opcao == 'n') {
        cout << "A lista não será exibida" << endl;
    } else {
        cout << "Escolha inválida, tente novamente." << endl;
    }
}


	
int main(){

int tamanho, capacidade;
char escolha;
bool continuar = true;


tamanho = 0;
capacidade = 5;
string* lista = new string[capacidade];
string entrada;


	cout << "Digite sua lista de compras:(Caso a lista tenha chegado ao fim, digite 'fim') " << endl;
	while(continuar){
		cin >> entrada;
		if(entrada != "fim"){
			if(tamanho == capacidade){
				string* dadosTemp = new string[capacidade+2];
				for(int i = 0; i < tamanho; i++){
					dadosTemp[i] = lista[i];
				}
				delete[]lista;
				lista = dadosTemp;
				capacidade += 2;
			}
				lista[tamanho] = entrada;
				tamanho++;
		}else{
			continuar = false;
		}
	}
			
 
  cout << "Gostaria de exibir sua lista de compras? (S/N): ";
    cin >> escolha;
    escolher(escolha, lista, tamanho);

    cout << "Deseja riscar algum item da lista? (S/N): ";
    cin >> escolha;
    remover_Item(lista, tamanho, escolha);
    
delete[]lista;
return 0;
}




