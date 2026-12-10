//Consumo médio de um automovél
#include <iostream>
#include <iomanip>

void consumo(const int &km, const double &liter )
{
    std::cout << std::fixed << std::setprecision(3) << km / liter << " km/l" << std::endl;
}

int main( int argc, char * argv[])
{
    int x = 0;
    double y = 0;

    std::cin >> x >> y;

    consumo( x, y );
    return 0;
}
