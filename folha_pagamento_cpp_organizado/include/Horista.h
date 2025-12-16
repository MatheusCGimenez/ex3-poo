#ifndef HORISTA_H
#define HORISTA_H

#include "Funcionario.h"

class Horista : public Funcionario {
private:
    double valorHora;
    int horasTrabalhadas;

public:
    Horista(int id, const std::string& nome, const std::string& documentos, double valorHora, int horasTrabalhadas);

    double calcularPagamento() const override;
    std::string tipo() const override;
};

#endif
