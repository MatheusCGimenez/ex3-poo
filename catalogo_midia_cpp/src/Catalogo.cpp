#include <iostream>
#include "Catalogo.h"

void Catalogo::adicionar(std::unique_ptr<Midia> midia) {
    itens.push_back(std::move(midia));
}

void Catalogo::listar() const {
    for (const auto& m : itens) {
        std::cout << m->infoDetalhada() << std::endl;
    }
}

void Catalogo::abrirTodos() const {
    for (const auto& m : itens) {
        m->abrir();
        m->reproduzir();
    }
}

void Catalogo::filtrar(const std::string& filtro) const {
    for (const auto& m : itens) {
        if (m->combina(filtro)) {
            std::cout << m->infoDetalhada() << std::endl;
        }
    }
}
