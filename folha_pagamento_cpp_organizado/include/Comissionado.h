#ifndef COMISSIONADO_H
#define COMISSIONADO_H

#include "Funcionario.h"

class Comissionado : public Funcionario {
private:
    double totalVendas;
    double percentual;
    double salarioBase;
    double tetoComissao;

public:
    Comissionado(int id, const std::string& nome, const std::string& documentos,
                 double totalVendas, double percentual, double salarioBase, double tetoComissao);

    double calcularPagamento() const override;
    std::string tipo() const override;
};

#endif
