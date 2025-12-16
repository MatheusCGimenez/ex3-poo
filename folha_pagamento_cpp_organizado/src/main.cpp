#include <iostream>
#include <vector>
#include "Assalariado.h"
#include "Horista.h"
#include "Comissionado.h"

int main() {
    std::vector<Funcionario*> funcionarios;

    funcionarios.push_back(new Assalariado(1, "Ana", "123", 3500));
    funcionarios.push_back(new Horista(2, "Bruno", "456", 40, 50));
    funcionarios.push_back(new Comissionado(3, "Carla", "789", 20000, 0.1, 1500, 3000));

    for (const auto& f : funcionarios) {
        std::cout << f->tipo() << " - Pagamento: " << f->calcularPagamento() << std::endl;
    }

    for (auto& f : funcionarios) {
        delete f;
    }

    return 0;
}
