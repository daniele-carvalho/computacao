#ifndef CIRCULO_H
#define CIRCULO_H
using namespace std;
#include "figura.h"

class Circulo: public Figura{
    protected:
        float raio;
    public:
        void set (float r);
        void area() override;
        ~Circulo() override;
};

#endif