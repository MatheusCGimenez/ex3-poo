#include "CarroAutonomo.h"

CarroAutonomo::CarroAutonomo(int id, const std::string& posicao, double bateria, int passageiros, double autonomia)
    : VeiculoAutonomo(id, posicao, bateria), passageiros(passageiros), autonomia(autonomia) {}

void CarroAutonomo::planejarRota(const std::string& destino) {
    posicao = destino;
}

void CarroAutonomo::mover() {
    if (!detectarObstaculos()) {
        bateria -= consumoPorKm();
    }
}

std::string CarroAutonomo::relatorioStatus() const {
    return "Carro | bateria: " + std::to_string(bateria);
}

double CarroAutonomo::consumoPorKm() const {
    return 0.8;
}

void CarroAutonomo::estrategiaRecarga() {
    bateria = 100;
}

bool CarroAutonomo::detectarObstaculos() const {
    return false;
}
