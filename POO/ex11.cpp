#include <iostream>
#include <string>
using namespace std;

class Relogio{
    private:
        int segundo;
        int minuto;
        int hora;
    public:
        Relogio(void);
        Relogio(int s, int m, int h);
        void setHora(int s, int m, int h);
        string getHora(void);
        void avancar(int n);
        void operador(Relogio r);
};

Relogio::Relogio(){
    segundo = 0;
    minuto = 0;
    hora = 0;
}

Relogio::Relogio(int s, int m, int h): segundo(s), minuto(m), hora(h){
}

void Relogio::setHora(int s, int m, int h){
    segundo =s;
    minuto=m;
    hora=h;
}

string Relogio::getHora(){
    string h = to_string(hora);
    string m = to_string(minuto);
    string s = to_string(segundo);

    return h + ":" + m + ":" + s + "\n";
}

void Relogio::avancar(int n){

    if (n<1){
        return;
    }
    if (n>=1){
        segundo++;
        if (segundo == 60){
            segundo = 0;
            minuto++;
            if (minuto==60){
                minuto = 0;
                hora++;
                if (hora == 24){
                    hora = 0;
                }
            }
        }
    }
    avancar(n-1);
}

void Relogio::operador(Relogio r){
    int minutoS = r.minuto*60;
    int horaS = r.hora*3600;
    int somaS = r.segundo+minutoS+horaS;
    avancar(somaS);
}

int main(){
    Relogio h(10,5,3);
    cout<<h.getHora();
    h.avancar(200);
    cout<<h.getHora();
    Relogio p(30,10,4);
    h.operador(p);
    cout<<"Avancando:"<<endl;
    cout<<h.getHora();
    
}

//falta fazer somar horas.