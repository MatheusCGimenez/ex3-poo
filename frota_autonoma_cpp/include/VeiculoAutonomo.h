#ifndef VEICULOAUTONOMO_H
#define VEICULOAUTONOMO_H

#include <string>

class VeiculoAutonomo {
protected:
    int id;
    std::string posicao;
    double bateria;

public:
    VeiculoAutonomo(int id, const std::string& posicao, double bateria);
    virtual ~VeiculoAutonomo();

    virtual void planejarRota(const std::string& destino) = 0;
    virtual void mover() = 0;
    virtual std::string relatorioStatus() const = 0;

    virtual double consumoPorKm() const = 0;
    virtual void estrategiaRecarga() = 0;
    virtual bool detectarObstaculos() const = 0;
};

#endif
