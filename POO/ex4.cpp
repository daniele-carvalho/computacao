#include <iostream>
using namespace std ;

class Contador {
    public:
        int cont;
        Contador(void);
        void zerar(void);
        void incrementar(void);
        ~Contador(void);

};

Contador::Contador(){
    cont = 0;
}

void Contador::zerar(){
    cont = 0;
    return;
}

void Contador::incrementar(){
    cont +=1;
}

Contador::~Contador(){
    cout<<"Classe destruida"<<endl;
}

int main(){
    Contador *c1 = new Contador;
    for (int i=0;i<10;i++){
        c1->incrementar();
    }
    cout<<c1->cont<<endl;
    delete c1;
}