//Calculo da área de um circulo

#include <iostream>
#include <iomanip>

#define PI_NUMBER 3.14159

int main (int argc, char * argv[])
{
    double raio = 0;
    std::cin >> raio;
    std::cout << "A=" << std::fixed << std::setprecision(4) << (raio * raio) * PI_NUMBER << std::endl; 
    return 0;
}
