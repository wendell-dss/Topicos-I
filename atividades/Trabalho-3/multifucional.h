#ifndef MULTIFUNCIONAL_H
#define MULTIFUNCIONAL_H
#include "impressora.h"
#include "scanner.h"
#include <string>
using namespace std;    

class Multifuncional : public Impressora, public Scanner {
    private:
    public:
        Multifuncional();
        string copiar();
};
#endif