#include "iostream"
#include "sstream"
#include "cmath"
using namespace std;

double divisionSegura(double a, double b);
double raizDos(double a, double b);
double raiz(double a);

int main() {
    double numerador;
    double denominador;
    int i = 0;

    while (i < 10) {
        i++;
        cout<<"Escriba el numerador: ";
        cin>>numerador;

        cout<<"Escriba el denominador: ";
        cin>>denominador;

        try {
            divisionSegura(numerador, denominador);
        }catch(exception& e) {
            cout<<e.what()<<endl;
        }
    }

    try {
        raizDos(90, -3);
    }catch(exception& e) {
        cout<<e.what()<<endl;
    }

    try {
        raiz(-20);
    }catch(exception& e) {
        cout<<e.what()<<endl;
    }

    return 0;
}

double divisionSegura(double a, double b) {
    if (b < 0) {
        throw invalid_argument("Division fallido, b es negativo");
    }
    return a/b;
}

double raizDos(double a, double b) {
    if (b < 0) {
        throw invalid_argument("Raiz dos fallido, b es negativo");
    }
    return pow(a, 1.00/b);
}

double raiz(double a) {
    if (a < 0) {
        throw invalid_argument("Raiz fallido, a es negativo");
    }
    return sqrt(a);
}