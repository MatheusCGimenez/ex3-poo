#include "OnibusAutonomo.h"

OnibusAutonomo::OnibusAutonomo(int id, const std::string& posicao, double bateria, int lotacao, bool acessibilidade)
    : VeiculoAutonomo(id, posicao, bateria), lotacao(lotacao), acessibilidade(acessibilidade) {}

void OnibusAutonomo::planejarRota(const std::string& destino) {
    posicao = destino;
}

void OnibusAutonomo::mover() {
    if (!detectarObstaculos()) {
        bateria -= consumoPorKm();
    }
}

std::string OnibusAutonomo::relatorioStatus() const {
    return "Onibus | bateria: " + std::to_string(bateria);
}

double OnibusAutonomo::consumoPorKm() const {
    return 1.8;
}

void OnibusAutonomo::estrategiaRecarga() {
    bateria = 100;
}

bool OnibusAutonomo::detectarObstaculos() const {
    return false;
}
