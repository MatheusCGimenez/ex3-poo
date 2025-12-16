#ifndef ASSALARIADO_H
#define ASSALARIADO_H

#include "Funcionario.h"

class Assalariado : public Funcionario {
private:
    double salarioMensal;

public:
    Assalariado(int id, const std::string& nome, const std::string& documentos, double salarioMensal);

    double calcularPagamento() const override;
    std::string tipo() const override;
};

#endif
