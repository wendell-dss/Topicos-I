#ifndef ALUNO_H
#define ALUNO_H
#include <string>

using namespace std;

class Aluno {
private:
    string nome;
    int nota;
public:
    Aluno();
    Aluno(string nome, int nota);
    ~Aluno();
    string mostrarAluno();
    Aluno operator+(Aluno b);
    Aluno operator<<(Aluno b);
};
#endif