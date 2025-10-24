#include <iostream>
#include "Conta.h"

using namespace std;

Conta::Conta(int numero) {
    this->numero = numero;
    this->saldo = 0.0;
}
Conta::Conta(int numero, double saldo) {
    this->numero = numero;
    this->saldo = saldo;
}
Conta::~Conta() {
    cout << "Conta " << this->numero << " encerrada." << endl;
}
double Conta::getSaldo() {
    return this->saldo; 
}
int Conta::getNumero() {
    return this->numero;
}

void Conta::depositar(double valor) {
    this->saldo += valor;
}
void Conta::sacar(double valor) {
    if (valor > this->saldo) {
        cout << "Saldo insuficiente" << endl;
    } else {
        this->saldo -= valor;
    }
}