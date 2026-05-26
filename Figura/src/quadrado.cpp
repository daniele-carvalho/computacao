#include "figura.h"
#include "quadrado.h"
#include <cmath>
#include <iostream>
using namespace std;

void Quadrado::set(float l){
    lado=l;
}

void Quadrado::area(){
    float a = pow(lado,2);
    cout<<"Area do quadrado: "<<a<<endl;
}

Quadrado::~Quadrado(){
    cout<<"Quadrado destruido"<<endl;
}