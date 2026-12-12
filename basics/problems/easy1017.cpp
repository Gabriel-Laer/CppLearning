//Gasto de Combustível
#include <iostream>
#include <iomanip>

#define CONSUMO_LIT 12.000

int main( int argc, char* argv[])
{
    double km = 0;
    double gasto = 0;
    int tempo = 0;

    std::cin >> tempo >> km;

    gasto = ( tempo * km ) / CONSUMO_LIT;

    std::cout << std::fixed << std::setprecision(3) << gasto << std::endl;

    return 0;
}