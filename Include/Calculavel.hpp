#ifndef CALCULAVEL_HPP
#define CALCULAVEL_HPP

class Calculavel {
public:
    virtual double calcularTempo(double distancia) const = 0;
    virtual double calcularCusto(double distancia) const = 0;
    virtual ~Calculavel() {}
};

#endif
