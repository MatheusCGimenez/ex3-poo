#ifndef FUNCIONARIO_H
#define FUNCIONARIO_H

#include <string>

class Funcionario {
protected:
    int id;
    std::string nome;
    std::string documentos;

public:
    Funcionario(int id, const std::string& nome, const std::string& documentos);
    virtual ~Funcionario();

    virtual double calcularPagamento() const = 0;
    virtual std::string tipo() const = 0;
};

#endif
