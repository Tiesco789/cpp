#include <iostream>
#include <string>

class ContaBancaria
{
    private:
        std::string titular;
        float saldo;

    public:
        ContaBancaria(std::string nome, float saldoInicial)
        {
            titular = nome;
            saldo = saldoInicial;
        }

        void Depositar(float valor)
        {
            saldo += valor;
            std::cout << "Deposito de R$" << valor << " realizado\n" << std::endl;
        }

        void Sacar(float valor)
        {
            if (valor <= saldo)
            {
                saldo -= valor;
                std::cout << "Saque de R$" << valor << " realizado\n" << std::endl;
            }
            else
            {
                std::cout << "Saldo insuficiente.\n";
            }
        }

        void MostrarSaldo() {
            std::cout << "Titular: " << titular << std::endl;
            std::cout << "Saldo: " << saldo << std::endl;
        }
};

int main ()
{
    ContaBancaria conta("Franccesco", 1000.0f);

    conta.MostrarSaldo();

    conta.Depositar(500.0f);
    conta.Sacar(200.0f);

    conta.MostrarSaldo();

    return 0;
}