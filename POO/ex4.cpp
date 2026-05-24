#include <iostream>
using namespace std ;

class Contador {
    public:
        Contador(void);
        void zerar(void);
        void incrementar(void);
        ~Contador(void);
        int show(void);
    private:
        int cont;
};

int Contador::show(){
    return cont;
}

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
    cout<<c1->show();
    delete c1;
}