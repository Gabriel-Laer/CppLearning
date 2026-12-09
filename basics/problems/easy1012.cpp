//Área de várias regiões
#include <iostream>
#include <iomanip>

#define PI 3.14159

void areas( float & a, float &b, float &c )
{
    float trianglo = 0;
    float circulo = 0;
    float trapezio = 0;
    float quadrado = 0;
    float retangulo = 0;

    trianglo = (a * c) / 2.0;
    circulo = PI * c * c;
    trapezio = (( a + b) * c) / 2.0;
    quadrado = b * b;
    retangulo = a * b;

    std::cout << "TRIANGULO: " << std::fixed << std::setprecision(3) << trianglo << std::endl;
    std::cout << "CIRCULO: " << std::fixed << std::setprecision(3) << circulo << std::endl;
    std::cout << "TRAPEZIO: " << std::fixed << std::setprecision(3) << trapezio << std::endl;
    std::cout << "QUADRADO: " << std::fixed << std::setprecision(3) << quadrado << std::endl;
    std::cout << "RETANGULO: " << std::fixed << std::setprecision(3) << retangulo << std::endl;
}

int main( int argc, char * argv[])
{
    float a = 0;
    float b = 0;
    float c = 0;

    std::cin >> a >> b >> c ;

    areas( a, b, c );
    
    return 0;
}