#ifndef PODCAST_H
#define PODCAST_H

#include "Midia.h"

class Podcast : public Midia {
private:
    std::string host;
    std::string convidados;

public:
    Podcast(const std::string& titulo, int ano, int duracao,
            const std::string& host, const std::string& convidados);

    void abrir() const override;
    void reproduzir() const override;
    std::string infoDetalhada() const override;
    bool combina(const std::string& filtro) const override;
};

#endif
