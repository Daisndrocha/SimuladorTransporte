#include "Trecho.hpp"
#include <iostream>

Trecho::Trecho(Transporte* transporte, double distancia)
    : transporte(transporte), distancia(distancia) {}

double Trecho::calcularTempo() const {
    return transporte->calcularTempo(distancia);
}

double Trecho::calcularCusto() const {
    return transporte->calcularCusto(distancia);
}

void Trecho::imprimirInfo() const {
    std::cout << "Transporte: " << transporte->getTipo()
              << ", Distância: " << distancia << " km"
              << ", Tempo estimado: " << calcularTempo() << " h"
              << ", Custo estimado: R$" << calcularCusto() << std::endl;
}
