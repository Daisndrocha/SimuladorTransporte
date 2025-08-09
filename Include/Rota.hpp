#ifndef ROTA_HPP
#define ROTA_HPP

#include "Trecho.hpp"
#include <vector>
#include <string>

using namespace std;

class Rota {
private:
    string origem;
    string destino;
    vector<Trecho> trechos;

public:
    Rota(const string& origem, const string& destino);

    void adicionarTrecho(const Trecho& trecho);

    double calcularTempoTotal() const;
    double calcularCustoTotal() const;

    void imprimirRota() const;
};

#endif
