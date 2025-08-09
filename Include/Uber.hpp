#ifndef UBER_HPP
#define UBER_HPP

#include "Transporte.hpp"

class Uber : public Transporte {
public:
    Uber();
    virtual ~Uber();

    double calcularTempo(double distancia) const;
    double calcularCusto(double distancia) const;
};

#endif
