//Lanches e preços
#include <iostream>
#include <iomanip>

int main( int argc, char* argv[])
{
    float price[] = { 4.00, 4.50, 5.00, 2.00, 1.50 };
    float total = 0;
    int cod = 0;
    int qtd = 0;

    std::cin >> cod >> qtd;

    total = price[cod - 1] * qtd;
    std::cout << "Total: R$ " << std::fixed << std::setprecision(2) << total << std::endl;
    return 0;
}