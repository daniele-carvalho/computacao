#include <iostream>
#include <string>
using namespace std;


class Pessoa{
    protected:
        string nome;
        Pessoa *mae;
        Pessoa *pai;
    public:
        Pessoa(string nome, Pessoa *mae, Pessoa *pai);
        Pessoa(string nome);
        int mesmaPessoa(Pessoa p);
        int antecessora(Pessoa p);
};

Pessoa::Pessoa (string nome, Pessoa *mae, Pessoa *pai){
    this->nome = nome; 
    this->mae = mae;
    this->pai= pai;
}

Pessoa::Pessoa(string nome){
    this->nome= nome; pai = nullptr; mae = nullptr;
}

int Pessoa::mesmaPessoa(Pessoa p){
    return (p.nome==this->nome && p.mae==this->mae);
}

int Pessoa::antecessora(Pessoa p){
    if (this->mae!=nullptr){
        if (this->mae->mesmaPessoa(p)){
            return 1;
        }else if (this->mae->antecessora(p)){
            return 1;
        }
    }

    if (this->pai!= nullptr){
        if (this->pai->mesmaPessoa(p)){
            return 1;
        }else if( this->pai->antecessora(p)){
            return 1;
        }
    }
    return 0;
}

int main(){
    Pessoa *vo = new Pessoa("Maria");
    Pessoa *vo2 = new Pessoa("Antonio");
    Pessoa* mae = new Pessoa("Erica", vo, vo2);
    Pessoa *julia = new Pessoa ("Julia", mae, nullptr);
    cout<<"MESMA PESSOA: "<<vo->mesmaPessoa(*mae)<<endl;
    cout<<"ANTECESSORA: "<<julia->antecessora(*vo2)<<endl;

}