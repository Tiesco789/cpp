#include <iostream>

class Personagem {   
    public:
        std::string nome;
        int vida;
        
    void Atacar() {
        std::cout << nome << " atacou\n";
    }  
};

int main() {
    Personagem guerreiro;
    
    guerreiro.nome = "Tiesco";
    guerreiro.vida = 100;
    
    guerreiro.Atacar();
    
    return 0;   
}