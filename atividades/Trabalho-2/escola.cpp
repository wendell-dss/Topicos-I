#include <iostream>
#include "escola.h"
using namespace std;

Escola::Escola(string nome){
    this->nome = nome;
}

Escola::~Escola(){}

string Escola::mostrarEscola(){
    return this->nome;
}