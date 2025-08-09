#ifndef ONIBUS_HPP
#define ONIBUS_HPP

#include "Transporte.hpp"

class Onibus : public Transporte {
public:
    Onibus();
    virtual ~Onibus();

    double calcularTempo(double distancia) const;
    double calcularCusto(double distancia) const;
};

#endif
