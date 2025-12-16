#include <iostream>
#include "Video.h"

Video::Video(const std::string& titulo, int ano, int duracao,
             const std::string& resolucao, const std::string& codec)
    : Midia(titulo, ano, duracao), resolucao(resolucao), codec(codec) {}

void Video::abrir() const {
    std::cout << "Abrindo video: " << titulo << std::endl;
}

void Video::reproduzir() const {
    std::cout << "Reproduzindo video em " << resolucao << std::endl;
}

std::string Video::infoDetalhada() const {
    return titulo + " | Resolucao: " + resolucao;
}

bool Video::combina(const std::string& filtro) const {
    return resolucao.find(filtro) != std::string::npos;
}
