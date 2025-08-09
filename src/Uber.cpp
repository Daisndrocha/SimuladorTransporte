#include "Uber.hpp"

Uber::Uber()
    : Transporte("Uber", 50.0, 1.20) {} // Velocidade média 50km/h, custo R$1,20 por km

Uber::~Uber() {}

double Uber::calcularTempo(double distancia) const {
    return distancia / velocidadeMedia;
}

double Uber::calcularCusto(double distancia) const {
    return custoPorKm * distancia;
}
