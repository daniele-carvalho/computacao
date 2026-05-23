#include <iostream>
#include <string>
using namespace std;

class Pessoa{
    protected:
        string nome;
        int idade;
    public:
        Pessoa(string nome, int idade);
        ~Pessoa(void);
        void show(void);

};

class Cliente : public Pessoa {
    private:
        float salario;
    public:
        Cliente(string nome, int idade, float salario);
        void mostraCliente(void);
};

Cliente::Cliente(string nome, int idade, float salario): Pessoa(nome, idade){
    this->salario= salario;
}

void Cliente::mostraCliente(){
    cout<<"Nome: "<<nome<<endl;
    cout<<"Idade: "<<idade<<endl;
    cout<<"Salario: "<<salario<<endl;
}

Pessoa::Pessoa(string nome, int idade){
    this->nome = nome;
    this->idade = idade;
}

Pessoa::~Pessoa(){
    cout<<"Classe destruida"<<endl;
}

void Pessoa::show(){
    cout<<"Nome: "<<nome<<endl;
    cout<<"Idade: "<<idade<<endl;
}
int main(){
    Pessoa *p = new Pessoa("Dani", 20);
    p->show();
    delete p;
    Cliente *c = new Cliente("Dani", 20, 740.2);
    c->mostraCliente();
    

}