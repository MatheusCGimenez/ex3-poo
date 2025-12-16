#include "Horista.h"

Horista::Horista(int id, const std::string& nome, const std::string& documentos, double valorHora, int horasTrabalhadas)
    : Funcionario(id, nome, documentos), valorHora(valorHora), horasTrabalhadas(horasTrabalhadas) {}

double Horista::calcularPagamento() const {
    int horasNormais = horasTrabalhadas > 44 ? 44 : horasTrabalhadas;
    int horasExtras = horasTrabalhadas > 44 ? horasTrabalhadas - 44 : 0;

    return (horasNormais * valorHora) + (horasExtras * valorHora * 1.5);
}

std::string Horista::tipo() const {
    return "Horista";
}
