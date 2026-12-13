//Notas e moedas
#include <iostream>
#include <iomanip>
#include <cmath>

int main( int argc, char* argv[])
{
    int notas[] = { 10000, 5000, 2000, 1000, 500, 200};
    int moedas[] = { 100 , 50, 25, 10, 5, 1};
    double valor = 0;
    int trunc_notas = 0;
    int trunc_moedas = 0;
    int qtd_notas = 0;
    int qtd_moedas = 0;

    std::cin >> valor;
    trunc_notas = std::round( valor * 100);
    std::cout << "NOTAS:" << std::endl;
    for( auto& v : notas)
    {
        qtd_notas = trunc_notas / v;
        trunc_notas = trunc_notas % v;

        std::cout << qtd_notas << " nota(s) de R$ "<< ( v / 100) << ".00" << std::endl;
    }

    std::cout << "MOEDAS:" << std::endl;
    trunc_moedas = trunc_notas;
    for( auto& coin : moedas)
    {
        qtd_moedas = trunc_moedas/ coin;
        trunc_moedas = trunc_moedas % coin;

        std::cout << qtd_moedas << " moeda(s) de R$ " << std::fixed << std::setprecision(2) << ( coin / 100.00 ) << std::endl;
    }
    return 0;
}