#include "Assalariado.h"

Assalariado::Assalariado(int id, const std::string& nome, const std::string& documentos, double salarioMensal)
    : Funcionario(id, nome, documentos), salarioMensal(salarioMensal) {}

double Assalariado::calcularPagamento() const {
    return salarioMensal;
}

std::string Assalariado::tipo() const {
    return "Assalariado";
}
