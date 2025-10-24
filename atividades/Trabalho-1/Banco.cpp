#include <iostream>
#include "Banco.h"

using namespace std;

Banco::Banco(Conta* conta, Cliente* cliente) : conta(conta), cliente(cliente) {}
Banco::~Banco() {}
Conta* Banco::getConta() { return conta; }
Cliente* Banco::getCliente() { return cliente; }