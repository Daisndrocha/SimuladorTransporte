#include "Onibus.hpp"

Onibus::Onibus()
    : Transporte("Ônibus", 40.0, 0.50) {} // Velocidade média 40km/h, custo R$0,50 por km

Onibus::~Onibus() {}

double Onibus::calcularTempo(double distancia) const {
    return distancia / velocidadeMedia;
}

double Onibus::calcularCusto(double distancia) const {
    return custoPorKm * distancia;
}
