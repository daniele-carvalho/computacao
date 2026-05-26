/*class Circulo{
    protected:
        float raio
    public:
        void area() override;
        ~Figura() override;
} */

#include "figura.h"
#include "circulo.h"
#include <iostream>
#include <cmath>
using namespace std;

void Circulo::set (float r){
    raio = r;
}

void Circulo::area(){
    float a =  3.14 * pow(raio,2);
    cout<<"Area: "<<a<<endl;
}

Circulo::~Circulo(){
    cout<<"Circulo destruido"<<endl;
}

