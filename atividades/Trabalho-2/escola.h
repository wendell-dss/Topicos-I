#ifndef ESCOLA_H
#define ESCOLA_H
#include <string>

using namespace std;

class Escola {
private:
    string nome;
    
public:
    Escola(string nome);
    ~Escola();
    string mostrarEscola();
}; 

#endif