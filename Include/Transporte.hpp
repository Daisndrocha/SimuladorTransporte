#ifndef TRANSPORTE_HPP
#define TRANSPORTE_HPP

#include "Calculavel.hpp"
#include <string>

class Transporte : public Calculavel {
protected:
    std::string tipo;
    double velocidadeMedia;  // km/h
    double custoPorKm;       // custo por km

public:
    Transporte(const std::string& tipo, double velocidadeMedia, double custoPorKm);
    virtual ~Transporte();

    std::string getTipo() const;

    // Os métodos calcularTempo e calcularCusto são puramente virtuais (herdados da Calculavel)
};

#endif
