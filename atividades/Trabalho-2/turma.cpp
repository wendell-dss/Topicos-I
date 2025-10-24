#include <iostream>
#include "turma.h"
using namespace std;

Turma::Turma(string serie){
    this->serie = serie;
}

Turma::~Turma(){}

string Turma::mostrarTurma(){
    return this->serie;
}