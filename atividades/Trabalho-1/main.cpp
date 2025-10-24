#include "Conta.h"
#include "Cliente.h"
#include "Conta.h"
#include "Banco.h"
#include <iostream>
using namespace std;

int main() {
    Cliente* cliente1 = new Cliente("Alice", 123456789);
    Cliente* cliente2 = new Cliente("Bob", 987654321);

    Conta* conta1 = new Conta(1, 1000.0);
    Conta* conta2 = new Conta(2, 500.0);

    cliente1->setConta(conta1);
    cliente2->setConta(conta2);

    Banco banco1(conta1, cliente1);
    Banco banco2(conta2, cliente2);

    cout << "Nome: " << banco1.getCliente()->getNome() << ", Cpf: " << banco1.getCliente()->getCpf() << ", Conta " << banco1.getConta()->getNumero() << " com Saldo: " << banco1.getConta()->getSaldo() << endl;
    cout << "Nome: " << banco2.getCliente()->getNome() << ", Cpf: " << banco2.getCliente()->getCpf() << ", Conta " << banco2.getConta()->getNumero() << " com Saldo: " << banco2.getConta()->getSaldo() << endl;

    conta1->depositar(100.0);
    conta2->depositar(50.0);

    cout << "Nome: " << banco1.getCliente()->getNome() << ", Cpf: " << banco1.getCliente()->getCpf() << ", Conta " << banco1.getConta()->getNumero() << " com Saldo: " << banco1.getConta()->getSaldo() << endl;
    cout << "Nome: " << banco2.getCliente()->getNome() << ", Cpf: " << banco2.getCliente()->getCpf() << ", Conta " << banco2.getConta()->getNumero() << " com Saldo: " << banco2.getConta()->getSaldo() << endl;

    conta1->sacar(200.0);
    conta2->sacar(600.0);

    cout << "Nome: " << banco1.getCliente()->getNome() << ", Cpf: " << banco1.getCliente()->getCpf() << ", Conta " << banco1.getConta()->getNumero() << " com Saldo: " << banco1.getConta()->getSaldo() << endl;
    cout << "Nome: " << banco2.getCliente()->getNome() << ", Cpf: " << banco2.getCliente()->getCpf() << ", Conta " << banco2.getConta()->getNumero() << " com Saldo: " << banco2.getConta()->getSaldo() << endl;
    
    delete banco1.getCliente()->getConta();
    delete banco2.getCliente()->getConta();
    return 0;
}