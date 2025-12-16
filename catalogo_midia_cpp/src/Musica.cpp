#include <iostream>
#include "Musica.h"

Musica::Musica(const std::string& titulo, int ano, int duracao,
               const std::string& artista, int bitrate)
    : Midia(titulo, ano, duracao), artista(artista), bitrate(bitrate) {}

void Musica::abrir() const {
    std::cout << "Abrindo musica: " << titulo << std::endl;
}

void Musica::reproduzir() const {
    std::cout << "Tocando musica de " << artista << std::endl;
}

std::string Musica::infoDetalhada() const {
    return titulo + " | Artista: " + artista;
}

bool Musica::combina(const std::string& filtro) const {
    return artista.find(filtro) != std::string::npos;
}
