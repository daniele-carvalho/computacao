#include <iostream>
#ifndef PONTO_H
#define PONTO_H
using namespace std;

class Ponto{
    public:
        Ponto(void);
        Ponto(double x, double y);
        Ponto(Ponto &p);
        void set(double x, double y);
        void get(void);
        bool mesmoPonto(Ponto p);
        double distancia(Ponto p);
        ~Ponto(void);
        double x,y;
        
};


#endif