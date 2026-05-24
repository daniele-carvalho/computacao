#include <iostream>
#include <string>
using namespace std;

class FormaGeometrica{
    public: 
        FormaGeometrica(void);
        virtual float getArea(void);
        virtual ~FormaGeometrica(void);
};

FormaGeometrica::FormaGeometrica(){}

float FormaGeometrica::getArea(){
    cout<<"Metodo nao implementado nessa classe"<<endl;
    return 0;
}

class Circulo:FormaGeometrica{
    protected: 
        int x;
        int y;
        float raio;
    public:
        Circulo(int x, int y, float raio);
};

Circulo::Circulo(int x, int y, float raio){
    this->x =x; this->y=y; this->raio=raio;
}
float Circulo::getArea(){
    return (2*3.14159*raio);
}



int main(){

}