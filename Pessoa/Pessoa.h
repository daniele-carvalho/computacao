#ifndef PESSOA_H
#define PESSOA_H
#include <string>


using namespace std;
class Pessoa {
    public:
    string nome;
    Pessoa* mae;
    Pessoa* pai;

    Pessoa (string nome, Pessoa* mae, Pessoa* pai);
    Pessoa(string nome);
    
    public:
    void mesma_pessoa(Pessoa* pessoa2);
    void irmas (Pessoa* pessoa2);
    bool antecessora (Pessoa* pessoa2);
    
};

#endif