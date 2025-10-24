#include<iostream>
#include "multifucional.h"
using namespace std;
Multifuncional::Multifuncional() {}
string Multifuncional::copiar() {
    return this->digitalizar() + " " + this->imprimir();
}