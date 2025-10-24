#ifndef CLIENTE_H
#define CLIENTE_H
#include <string>
#include "Conta.h"
using namespace std;

class Cliente {
private:   
    string nome;   
    int cpf;
    Conta* conta;
public:
    Cliente(string nome, int cpf);
    ~Cliente();
    string getNome();
    int getCpf();
    void setConta(Conta* conta);
    Conta* getConta();
};
#endif