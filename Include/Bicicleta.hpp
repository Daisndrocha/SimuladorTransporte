#ifndef BICICLETA_HPP
#define BICICLETA_HPP

#include "Transporte.hpp"

class Bicicleta : public Transporte {
public:
    Bicicleta();
    virtual ~Bicicleta();

    double calcularTempo(double distancia) const;
    double calcularCusto(double distancia) const;
};

#endif
