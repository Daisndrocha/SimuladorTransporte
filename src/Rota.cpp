#include "Rota.hpp"
#include <iostream>

using namespace std;

// Construtor
Rota::Rota(const std::string& origem, const std::string& destino) 
    : origem(origem), destino(destino) {}

// Método para adicionar trecho
void Rota::adicionarTrecho(const Trecho& trecho) {
    trechos.push_back(trecho);
}

// Cálculo do tempo total
double Rota::calcularTempoTotal() const {
    double total = 0;
    for (size_t i = 0; i < trechos.size(); ++i) {
        total += trechos[i].calcularTempo();
    }
    return total;
}

// Cálculo do custo total
double Rota::calcularCustoTotal() const {
    double total = 0;
    for (size_t i = 0; i < trechos.size(); ++i) {
        total += trechos[i].calcularCusto();
    }
    return total;
}

// Impressão dos detalhes da rota
void Rota::imprimirRota() const {
    cout << "Rota de " << origem << " até " << destino << "\n";

    for (size_t i = 0; i < trechos.size(); ++i) {
        trechos[i].imprimirInfo();
    }

    cout << "Tempo total estimado: " << calcularTempoTotal() << " h\n";
    cout << "Custo total estimado: R$" << calcularCustoTotal() << "\n";
}
