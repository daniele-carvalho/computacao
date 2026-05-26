#include "figura.h"
#ifndef QUADRADO_H
#define QUADRADO_H
using namespace std;

class Quadrado:public Figura{
    protected:
        float lado;
    public:
    void set (float l);
    void area() override;
    ~Quadrado() override;
};
#endif