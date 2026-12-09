//Volume de uma esfera
#include <iostream>
#include <iomanip>

#define PI 3.14159

double volume( double &r)
{
    return ( 4.3 / 3 ) * PI * ( r * r * r );
}

int main( int argc, char * argv[])
{
    double raio = 0;
    double vol = 0;
    std::cin >> raio;

    vol = volume( raio );
    std::cout << "VOLUME = " << std::fixed << std::setprecision(3) << vol << std::endl;
    return 0;
}