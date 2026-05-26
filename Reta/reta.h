#ifndef RETA_H
#define RETA_H
#include "../Ponto/ponto.h"
#include <iostream>
using namespace std;

class Reta{
    private:
        double a, b;
    public:
        Reta(double a, double b);
        Reta(Ponto a, Ponto b);
        void set(double a, double b);
        bool pertenceReta(Ponto p);
        bool intersecao(Reta r);
        ~Reta(void);
};

#endif