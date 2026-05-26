#include <iostream>
#include <string>
#include <cmath>
#include "ponto.h"
using namespace std;

Ponto::Ponto(){
    x = 0;
    y=0;
}

Ponto::Ponto(double a, double b):x(a), y(b){
}

Ponto::Ponto(Ponto &p){
    this->x = p.x;
    this->y = p.y;
}

void Ponto::set(double a, double b){
    x = a;
    y = b;
}

void Ponto::get(){
    cout<<"X: "<<x<<" Y: "<<y<<endl;
}

bool Ponto::mesmoPonto(Ponto p){
    return(x==p.x && y==p.y);
}

double Ponto::distancia(Ponto p){
    double d = sqrt(pow((x-p.x),2)+pow((y-p.y),2));
    return d;
}

Ponto::~Ponto(){
    cout<<"Destruido"<<endl;
}