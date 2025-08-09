#include "Transporte.hpp"

Transporte::Transporte(const std::string& tipo, double velocidadeMedia, double custoPorKm)
    : tipo(tipo), velocidadeMedia(velocidadeMedia), custoPorKm(custoPorKm) {}

Transporte::~Transporte() {}

std::string Transporte::getTipo() const {
    return tipo;
}
