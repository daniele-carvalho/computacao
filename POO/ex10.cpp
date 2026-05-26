#include <iostream>
#include <string>
using namespace std;

class Animal{
    protected: 
        string nome;
    public:
            void setNome(string nome){
            this->nome=nome;
        }
            string getNome(void){
                return nome;
            }
        virtual void som(){
            cout<<"Som de animal"<<endl;
        };
        virtual ~Animal(void){
            cout<<nome<<" destruido"<<endl;
        }
};

class Cachorro:public Animal{
    public:
        void som() override{
            cout<<"Auau"<<endl;
        }
};

class Gato:public Animal{
    public:
        void som() override{
            cout<<"Miau"<<endl;
        }
};

int main(){

    Animal *gato = new Gato;
    gato->setNome("Jojo");
    Animal *cachorro = new Cachorro;
    cachorro->setNome("Juju");
    cachorro->som();
    gato->som();
    cout<<cachorro->getNome()<<endl;
    cout<<gato->getNome()<<endl;
    delete(gato);
    delete(cachorro);

}