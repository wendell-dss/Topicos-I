#ifndef CONTA_H
#define CONTA_H

#include <string>
using namespace std;

class Conta {
private:
    double saldo;   
    int numero;

public:
    Conta(int numero);
    Conta(int numero, double saldo);
    ~Conta();
    void depositar(double valor);
    void sacar(double valor);
    double getSaldo();
    int getNumero();
};
#endif