#include <iostream>
#include <string>
using namespace std;

class ContaBancaria{
    private:
        string titular;
        float saldo=0;
    public: 
        ContaBancaria(string nome, float saldo);
        void depositar(float dinheiro);
        float sacar (float dinheiro);
        void show(void);
        ~ContaBancaria(void);
};

ContaBancaria::ContaBancaria(string nome, float saldo){
    titular = nome;
    if (saldo>=0){
    this->saldo = saldo;
    }
}

void ContaBancaria::depositar(float dinheiro){
    if (dinheiro>=0){
    saldo+= dinheiro;
    }
}

float ContaBancaria::sacar(float dinheiro){
    if (saldo>=dinheiro){
        saldo-=dinheiro;
    }else{
        cout<<"Nao eh possivel, valor de saque maior que saldo"<<endl;
    }
    return saldo;
}   

void ContaBancaria::show(){
    cout<<"Titular: "<<titular<<endl<<"Saldo: ";
    printf("%.2f\n", saldo);
}

ContaBancaria::~ContaBancaria(){
    cout<<"Conta destruida";
}
int main(){
    ContaBancaria *p = new ContaBancaria("Daniele", 1223.50);
    p->depositar(1200.50);
    p->show();
    p->sacar(2400.0);
    p->show();
    delete(p);
}