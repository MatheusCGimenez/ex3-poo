#include <iostream>
#include "Podcast.h"

Podcast::Podcast(const std::string& titulo, int ano, int duracao,
                 const std::string& host, const std::string& convidados)
    : Midia(titulo, ano, duracao), host(host), convidados(convidados) {}

void Podcast::abrir() const {
    std::cout << "Abrindo podcast: " << titulo << std::endl;
}

void Podcast::reproduzir() const {
    std::cout << "Podcast apresentado por " << host << std::endl;
}

std::string Podcast::infoDetalhada() const {
    return titulo + " | Host: " + host;
}

bool Podcast::combina(const std::string& filtro) const {
    return host.find(filtro) != std::string::npos;
}
