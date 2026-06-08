/*
Crie:
Classe Carro
    Marca
    Velocidade
    Método acelerar()
*/

#include <iostream>

using namespace std;

class Carro{
    public:
        string marca;
        int velocidade;

        void Acelerar () {
            cout << "o carro da marca " << marca << " acelerou" << std::endl;
        }
};

int main() {
    Carro mustang;
    
    mustang.marca = "Ford";
    mustang.velocidade = 60;
    mustang.velocidade++;

    mustang.Acelerar();

    std::cout << mustang.velocidade << endl;
    return 0;
}