#include "figura.h"
#include "quadrado.h"
#include "circulo.h"
#include <iostream>
using namespace std;

int main(){
    Figura *q = new Quadrado;
    Figura *c = new Circulo;

    ((Quadrado*)q)->set(4);
    ((Circulo*)c)->set(5);
    q->area();
    c->area();

    delete q;
    delete c;
    
}