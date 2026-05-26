#include <iostream>
#include <string>
#include "ponto.h"
using namespace std;

int main(){
    Ponto p1(1,2);
    Ponto p2(4,6);

    cout<<p1.mesmoPonto(p2)<<endl;
    cout<<p1.distancia(p2)<<endl;
}