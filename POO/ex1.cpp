#include <bits/stdc++.h>
using namespace std;

class Aviao {
    public:
        int velocidade;
        int velMax;
        int tp;
        string nome;
        void velInicial(int tipo);
};

void Aviao::velInicial(int tp){
    if(tp==1){
        this->velocidade = 10;
        this->velMax= 100;
        this->nome = "Jato";
    }
    if(tp==2){
        this->velocidade = 20;
        this->velMax= 200;
        this->nome = "Monomotor";
    }
    if(tp==2){
        this->velocidade = 30;
        this->velMax= 300;
        this->nome = "Planador";
    }
}

int main(){
    Aviao *av1 = new Aviao;
    av1->velInicial(2);
    cout<<av1->velocidade<<endl;
    cout<<av1->velMax<<endl;
    cout<<av1->nome<<endl;

}