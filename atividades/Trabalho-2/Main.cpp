#include <iostream>
#include "escola.h"
#include "turma.h"
#include "aluno.h"
using namespace std;

int main(){
    
    Escola* escola = new Escola("UFC");
    Turma* turma = new Turma("Engenharia de computação");
    Aluno* aluno1 = new Aluno("Ana", 9);
    Aluno* aluno2 = new Aluno("Pedro", 8);

    Aluno aluno3 = *aluno1 + *aluno2;
    cout << "Aluno 3(média): " << aluno3.mostrarAluno() << endl;
    
    delete aluno1;
    delete aluno2;
    delete turma;
    delete escola;

    return 0;
}