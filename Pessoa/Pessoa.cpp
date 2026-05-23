#include <string>
#include "Pessoa.h"
#include <iostream>
using namespace std;

Pessoa::Pessoa(string nome, Pessoa *mae, Pessoa *pai){
    this->nome = nome;
    this->mae = mae;
    this->pai = pai;
}

Pessoa::Pessoa(string nome){
    this->nome= nome;
    this->mae = nullptr;
    this->pai= nullptr;
}

void Pessoa::mesma_pessoa(Pessoa* pessoa2){
    if (this->nome == pessoa2->nome && this->mae == pessoa2->mae){
        cout<<"Mesma pessoa\n";
    }else{
        cout<<"Pessoas diferentes\n";
    }
}

void Pessoa::irmas(Pessoa* pessoa2){
    if (this->mae == pessoa2->mae || this->pai == pessoa2->pai){
        if (this->nome != pessoa2->nome){
            cout<<"Irmas/irmaos\n";
        }
    }else{
        cout<<"Nao sao irmas/irmaos\n";
    }
}

bool Pessoa::antecessora(Pessoa* pessoa2){
    if (pessoa2 == nullptr){
        return false;
    }

    if (pessoa2->mae ==this || pessoa2->pai == this) return true;

    return antecessora(pessoa2->mae);
    return antecessora(pessoa2->pai);
}

    
