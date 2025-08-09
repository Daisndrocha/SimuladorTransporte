#include <iostream>
#include <limits>
#include <vector>

#include "Bicicleta.hpp"
#include "Onibus.hpp"
#include "Uber.hpp"
#include "Trecho.hpp"
#include "Rota.hpp"


using namespace std;

int main() {
    cout << "=== Simulador de Transporte com Rota Multipla ===\n";

    string origem, destino;
    cout << "Digite o ponto de origem: ";
    getline(cin, origem);

    cout << "Digite o ponto de destino: ";
    getline(cin, destino);

    Rota rota(origem, destino);

    vector<Transporte*> transportesCriados; // para liberar depois

    while (true) {
        cout << "\nEscolha o tipo de transporte:\n";
        cout << "1 - Bicicleta\n2 - Ônibus\n3 - Uber\n";
        cout << "Digite a opcao (ou outro numero para sair): ";
        int opcao;
        cin >> opcao;

        if (opcao < 1 || opcao > 3) break;

        cout << "Digite a distancia do trecho (km): ";
        double distancia;
        cin >> distancia;
        if (distancia <= 0) {
            cout << "Distancia invalida! Tente novamente.\n";
            continue;
        }

        Transporte* transporte = nullptr;
        switch(opcao) {
            case 1: transporte = new Bicicleta(); break;
            case 2: transporte = new Onibus(); break;
            case 3: transporte = new Uber(); break;
        }

        transportesCriados.push_back(transporte); // armazenar para delete depois

        rota.adicionarTrecho(Trecho(transporte, distancia));

        cout << "Trecho adicionado!\n";
    }

    cout << "\n--- Resumo da Rota ---\n";
    rota.imprimirRota();

    // liberar memória
    for (auto t : transportesCriados) {
        delete t;
    }

    cout << "Obrigado por usar o simulador!\n";

    return 0;
}
