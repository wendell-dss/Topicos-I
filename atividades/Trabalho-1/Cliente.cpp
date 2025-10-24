#include <iostream>
#include "Conta.h"
#include "Cliente.h"
using namespace std;    

Cliente::Cliente(string nome, int cpf) {
    this->nome = nome;
    this->cpf = cpf;
}
Cliente::~Cliente() {
    cout << "Cliente " << this->nome << " excluído." << endl;
}
string Cliente::getNome() {
    return this->nome;
}
int Cliente::getCpf() {
    return this->cpf;
}
void Cliente::setConta(Conta* conta) {
    this->conta = conta;
}

Conta* Cliente::getConta() {
    return this->conta;
}
