#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class Circulo
{
private:
    float raio;

public:
    Circulo(float r)
    {
        raio = r;
    }

    float calcular_area()
    {
        return M_PI * raio * raio;
    }
};

class Aluno{
    private:
    string nome;
    float nota1;
    float nota2;

    public:
    Aluno(string n, float n1, float n2){
        nome = n;
        nota1 = n1;
        nota2 = n2;
    }

    string calcular_nota(){
        float media = (nota1+nota2)/2 ;
        return media >= 7 ? "Aprovado com " + to_string(media) : "Reprovado com " + to_string(media); 
    }
};

class Banco
{
private:
    string titular;
    float saldo;
    public:
    
    Banco(string t, float s){
        titular = t;
        saldo = s;
    }
    void depositar(float valor){
        saldo += valor;
    }
    void sacar(float valor){
        if(valor <= saldo){
            saldo -= valor;
        } else {
            cout << "Saldo insuficiente" << endl;
        }
    }
    void exibirSaldo(){
        cout << "Titular: " << titular << endl;
        cout << "Saldo: " << saldo << endl;
    }
};

int main(int argc, char const *argv[])
{
    Circulo circulo = Circulo(5);
    cout << "Area do circulo: " << circulo.calcular_area() << endl;
    Aluno aluno = Aluno("Joao", 8, 6);
    cout << "Situacao do aluno: " << aluno.calcular_nota() << endl;
    Banco banco = Banco("Maria", 1000);
    banco.exibirSaldo();
    banco.depositar(500);
    banco.exibirSaldo();
    banco.sacar(2000);
    banco.sacar(300);
    banco.exibirSaldo();
    return 0;
}
