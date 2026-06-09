#include <iostream>
#include <vector>
#include <cmath>

struct Chamada {
    int origem;
    int destino;
};

int main() {

    std::vector<Chamada> chamadas = {
        {0,4},
        {2,1},
        {3,0},
        {4,2}
    };

    int andarAtual = 0;
    int tempoTotal = 0;
    int deslocamentoTotal = 0;

    while (!chamadas.empty()) {

        int melhor = 0;
        int menorDistancia =
            abs(andarAtual - chamadas[0].origem);

        for (int i = 1; i < chamadas.size(); i++) {

            int distancia =
                abs(andarAtual - chamadas[i].origem);

            if (distancia < menorDistancia) {
                menorDistancia = distancia;
                melhor = i;
            }
        }

        Chamada atual = chamadas[melhor];

        deslocamentoTotal +=
            abs(andarAtual - atual.origem);

        tempoTotal +=
            abs(andarAtual - atual.origem) * 3;

        tempoTotal += 5;

        deslocamentoTotal +=
            abs(atual.origem - atual.destino);

        tempoTotal +=
            abs(atual.origem - atual.destino) * 3;

        tempoTotal += 5;

        andarAtual = atual.destino;

        chamadas.erase(chamadas.begin() + melhor);
    }

    std::cout << "Deslocamento total: "
              << deslocamentoTotal
              << " andares\n";

    std::cout << "Tempo total: "
              << tempoTotal
              << " segundos\n";

    return 0;
}