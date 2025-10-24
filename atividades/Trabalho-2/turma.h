#ifndef TURMA_H
#define TURMA_H
#include <string>

using namespace std;

class Turma {
private:
    string serie;
public:
    Turma(string serie);
    ~Turma();
    string mostrarTurma();
}; 

#endif