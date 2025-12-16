#include "CaminhaoAutonomo.h"

CaminhaoAutonomo::CaminhaoAutonomo(int id, const std::string& posicao, double bateria, double capacidadeCarga, int eixos)
    : VeiculoAutonomo(id, posicao, bateria), capacidadeCarga(capacidadeCarga), eixos(eixos) {}

void CaminhaoAutonomo::planejarRota(const std::string& destino) {
    posicao = destino;
}

void CaminhaoAutonomo::mover() {
    if (!detectarObstaculos()) {
        bateria -= consumoPorKm();
    }
}

std::string CaminhaoAutonomo::relatorioStatus() const {
    return "Caminhao | bateria: " + std::to_string(bateria);
}

double CaminhaoAutonomo::consumoPorKm() const {
    return 2.5;
}

void CaminhaoAutonomo::estrategiaRecarga() {
    bateria = 100;
}

bool CaminhaoAutonomo::detectarObstaculos() const {
    return capacidadeCarga > 10000;
}
