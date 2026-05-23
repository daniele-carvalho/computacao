#include <iostream>
#include <string>
#include "Pessoa.h"
using namespace std;
    
int main() {
        
    Pessoa* ana = new Pessoa("Ana");
    Pessoa* matheus= new Pessoa("Matheus");

    Pessoa* joaozinho = new Pessoa("Joaozinho", ana, matheus);
    Pessoa* clarazinha = new Pessoa("Clarazinha", ana, matheus);
    Pessoa* pedrozinho = new Pessoa("Pedrozinho");

    cout<< "Pessoas criadas: \nAna \nMatheus \nJoao \nClara \nPedro"<<endl;

    // irmãs
    cout<<"\nVerificando se Clara é irmã de Joao:\n";
    clarazinha->irmas(joaozinho);

    //mesma pessoa
    cout<<"\nVerificando se Pedro e Pedro são a mesma pessoa:\n";
    pedrozinho->mesma_pessoa(pedrozinho);

    //antecessora
    cout<<"\nVerificando se Matheus é antecessor de João: \n";
    if(matheus->antecessora(joaozinho)){
        cout<<"Antecessor/antecessora\n";
    }else{
        cout<<"Nao é antecessor/antecessora\n";
    }
    
}