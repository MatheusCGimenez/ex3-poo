#include "Comissionado.h"

Comissionado::Comissionado(int id, const std::string& nome, const std::string& documentos,
                           double totalVendas, double percentual, double salarioBase, double tetoComissao)
    : Funcionario(id, nome, documentos),
      totalVendas(totalVendas),
      percentual(percentual),
      salarioBase(salarioBase),
      tetoComissao(tetoComissao) {}

double Comissionado::calcularPagamento() const {
    double comissao = totalVendas * percentual;

    if (comissao > tetoComissao) {
        comissao = tetoComissao;
    }

    return salarioBase + comissao;
}

std::string Comissionado::tipo() const {
    return "Comissionado";
}
