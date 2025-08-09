#include "Bicicleta.hpp"

Bicicleta::Bicicleta()
    : Transporte("Bicicleta", 15.0, 0.0) {} // Velocidade média 15km/h, custo zero

Bicicleta::~Bicicleta() {}

double Bicicleta::calcularTempo(double distancia) const {
    // tempo = distancia / velocidade
    return distancia / velocidadeMedia;
}

double Bicicleta::calcularCusto(double distancia) const {
    // custo = custoPorKm * distancia (aqui zero)
    return custoPorKm * distancia;
}
