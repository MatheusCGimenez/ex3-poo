#include "Funcionario.h"

Funcionario::Funcionario(int id, const std::string& nome, const std::string& documentos)
    : id(id), nome(nome), documentos(documentos) {}

Funcionario::~Funcionario() {}
