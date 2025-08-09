#ifndef TRECHO_HPP
#define TRECHO_HPP

#include "Transporte.hpp"
#include <iostream>
#include <memory>


using namespace std;

class Trecho {
private:
    Transporte* transporte;  // ponteiro cru
    double distancia;

public:
    // Construtor recebe ponteiro cru
    Trecho(Transporte* transporte, double distancia);

    // Métodos para calcular tempo e custo
    double calcularTempo() const;
    double calcularCusto() const;

    // Imprime informações do trecho
    void imprimirInfo() const;
};

#endif
