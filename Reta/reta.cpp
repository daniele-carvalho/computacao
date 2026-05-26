#include "reta.h"
#include "../Ponto/ponto.h"
#include <iostream>
using namespace std;

Reta::Reta(double a, double b): a(a), b(b){}
Reta::Reta(Ponto a, Ponto b){
    double c1 = (a.y-b.y)/(a.x - b.x);
    double c2 = a.y - this->a*a.x;
}

void Reta::set(double a, double b){
    this->a=a;
    this->b=b;
}

bool Reta::pertenceReta(Ponto p){
    return (p.y==a*p.x + b);
}

Reta::~Reta(void){
    cout<<"Destruicao"<<endl;
}