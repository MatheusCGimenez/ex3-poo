#ifndef DESPACHANTE_H
#define DESPACHANTE_H

#include <vector>
#include <memory>
#include "VeiculoAutonomo.h"

class Despachante {
private:
    std::vector<std::unique_ptr<VeiculoAutonomo>> frota;

public:
    void adicionar(std::unique_ptr<VeiculoAutonomo> veiculo);
    void atribuirRotas(const std::string& destino);
    void moverTodos();
    void relatorioGeral() const;
};

#endif
