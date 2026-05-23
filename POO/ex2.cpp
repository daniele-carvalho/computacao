#include <bits/stdc++.h>
using namespace std;

class Pessoa{
        private:
            string nome;
            string endereco;
        public:
            void setar(void);
            void mostrar(void);
            ~Pessoa(void);
};

void Pessoa::setar(void){
    cout<<"Digite o nome: \n";
    getline(cin, this->nome);
    cout<<"Digite o endereco: \n";
    getline(cin, this->endereco);
}

void Pessoa::mostrar(void){
    cout<<"NOME: \n";
    cout<<this->nome<<endl;
    cout<<"ENDERECO: \n";
    cout<<this->endereco<<endl;
}

Pessoa::~Pessoa(void){
    cout<<"Liberando memoria";
}

int main(){
    Pessoa *p = new Pessoa;
    p->setar();
    p->mostrar();
    p->~Pessoa();

}