#ifndef BANCO_H
#define BANCO_H

#include <string>
#include "Conta.h"
#include "Cliente.h"
using namespace std;

class Banco {
private:
    Conta* conta;
    Cliente* cliente;
public:
    Banco(Conta* conta, Cliente* cliente);
    ~Banco();
    Conta* getConta();
    Cliente* getCliente();
};

#endif