//Cédulas
#include <iostream>
#include <iomanip>

int main( int argc, char* argv[])
{
    int notas[] = { 100, 50, 20, 10, 5, 2, 1};
    int valor = 0;
    int qtd = 0;

    std::cin >> valor;

    std::cout << valor << std::endl;
    for( auto& v : notas)
    {
        qtd = valor / v;
        valor = valor % v;

        std::cout << qtd << " nota(s) de R$ "<< v << ",00" << std::endl;
    }
    return 0;
}