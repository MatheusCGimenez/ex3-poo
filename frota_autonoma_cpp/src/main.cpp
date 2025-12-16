#include <memory>
#include "Despachante.h"
#include "CarroAutonomo.h"
#include "CaminhaoAutonomo.h"
#include "OnibusAutonomo.h"

int main() {
    Despachante d;

    d.adicionar(std::make_unique<CarroAutonomo>(1, "A", 80, 4, 500));
    d.adicionar(std::make_unique<CaminhaoAutonomo>(2, "B", 70, 12000, 6));
    d.adicionar(std::make_unique<OnibusAutonomo>(3, "C", 90, 40, true));

    d.atribuirRotas("Centro");
    d.moverTodos();
    d.relatorioGeral();

    return 0;
}
