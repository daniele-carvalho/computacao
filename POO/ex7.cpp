#include <iostream>
#include <string>
using namespace std;

class Pessoa{
    private:
        string nome;
        int idade;
    public:
        Pessoa(string nome, int idade);
        void setNome(string nome);
        void setIdade(int idade);
        void getNome (void);
        void getIdade(void);
        ~Pessoa(void);
};

Pessoa::Pessoa(string nome, int idade){
    this->nome = nome;
    this->idade = idade;
}

void Pessoa::setNome(string nome){
    this->nome = nome;
}
void Pessoa::setIdade(int idade){
    this->idade=idade;
}
void Pessoa::getIdade(){
    cout<<"Idade: "<<idade<<endl;
}
void Pessoa::getNome(){
    cout<<"Nome: "<<nome<<endl;
}

Pessoa::~Pessoa(){
    cout<<"Destruido"<<endl;
}
int main(){
    Pessoa p("Dani", 20);
    p.setNome("Daniele");
    p.setIdade(21);
    p.getNome();
    p.getIdade();
}