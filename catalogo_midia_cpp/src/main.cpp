#include "Catalogo.h"
#include "Musica.h"
#include "Video.h"
#include "Podcast.h"

int main() {
    Catalogo catalogo;

    catalogo.adicionar(std::make_unique<Musica>("Song A", 2020, 180, "Banda X", 320));
    catalogo.adicionar(std::make_unique<Video>("Video B", 2022, 600, "1080p", "H.264"));
    catalogo.adicionar(std::make_unique<Podcast>("Podcast C", 2023, 3600, "Host Y", "Convidado Z"));

    catalogo.listar();
    catalogo.abrirTodos();
    catalogo.filtrar("1080p");

    return 0;
}
