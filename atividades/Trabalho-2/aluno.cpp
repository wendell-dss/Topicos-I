#include <iostream>
#include "escola.h"
#include "turma.h"
#include "aluno.h"
using namespace std;    

Aluno::Aluno(){
    this->nome = "sem nome";
    this->nota = 0;
}

Aluno::Aluno(string nome, int nota){
    this->nome = nome;
    this->nota = nota;
}

Aluno::~Aluno(){}

string Aluno::mostrarAluno(){
    return this->nome + " Nota: " + to_string(this->nota);
}

Aluno Aluno::operator+(Aluno b){
    return Aluno(this->nome, (this->nota + b.nota)/2);
}

Aluno Aluno::operator<<(Aluno b){
    return Aluno(this->nome+b.nome, this->nota);
}