//sobrecarga
#include <iostream>
using namespace std;

class Calculadora{
    public: 
        int somar(int a, int b);
        float somar(float a,float b);
        int somar (int a, int b, int c);
};


int Calculadora::somar(int a, int b){
    return a+b;
}

float Calculadora::somar(float a, float b){
    return a+b;
}

int Calculadora::somar(int a, int b, int c){
    return a+b+c;
}


int main(){
    Calculadora soma;
    cout<<soma.somar(30,40,50)<<endl;

}