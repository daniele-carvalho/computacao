#include <bits/stdc++.h>
using namespace std;

class Ponto{
    private:
        double x;
        double y;
    public:
        Ponto(void);
        void setx(double x);
        void sety(double y);
        double getx (void);
        double gety (void);
        void show (void);
        Ponto(double x, double y);
        ~Ponto(void);
};
Ponto::Ponto () {
    x = 0;
    y = 0;
}

void Ponto::setx(double x){
    this->x = x;
}

void Ponto::sety(double y){
    this->y = y;
}

double Ponto::getx(){
    return x;
}

double Ponto::gety(){
    return y;
}

void Ponto::show(void){
    cout<<"X: "<<this->x<<endl;
    cout<<"Y: "<<this->y<<endl;
}

Ponto::~Ponto(void){
    cout<<"Destrutor\n";
}

int main(){
    Ponto *coord = new Ponto;
    coord->setx(10);
    coord->sety(5);

    cout<<coord->getx()<<endl;
    cout<<coord->gety()<<endl;

}