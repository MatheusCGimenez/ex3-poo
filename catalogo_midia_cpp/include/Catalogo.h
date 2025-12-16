#ifndef CATALOGO_H
#define CATALOGO_H

#include <vector>
#include <memory>
#include "Midia.h"

class Catalogo {
private:
    std::vector<std::unique_ptr<Midia>> itens;

public:
    void adicionar(std::unique_ptr<Midia> midia);
    void listar() const;
    void abrirTodos() const;
    void filtrar(const std::string& filtro) const;
};

#endif
