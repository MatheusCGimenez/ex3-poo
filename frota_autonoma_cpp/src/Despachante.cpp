#include <iostream>
#include "Despachante.h"

void Despachante::adicionar(std::unique_ptr<VeiculoAutonomo> veiculo) {
    frota.push_back(std::move(veiculo));
}

void Despachante::atribuirRotas(const std::string& destino) {
    for (const auto& v : frota) {
        v->planejarRota(destino);
    }
}

void Despachante::moverTodos() {
    for (const auto& v : frota) {
        v->mover();
    }
}

void Despachante::relatorioGeral() const {
    for (const auto& v : frota) {
        std::cout << v->relatorioStatus() << std::endl;
    }
}
