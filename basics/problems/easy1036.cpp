//Formula de bhaskara

#include <iostream>
#include <iomanip>
#include <cmath>

int main( int argc, char* argv[])
{
    double a = 0;
    double b = 0;
    double c = 0;
    double delta = 0;
    double raiz1 = 0;
    double raiz2 = 0;

    std::cin >> a >> b >> c;
    if( a == 0 )
    {
        std::cout << "Impossivel calcular" << std::endl;
        return 0;  
    }
    
    delta = pow( b, 2 ) - 4 * a * c;
    if( delta < 0)
    {
        std::cout << "Impossivel calcular" << std::endl;
        return 0; 
    }
    
    raiz1 = ( ( -b ) + sqrt( delta ) ) / ( 2 * a);
    raiz2 = ( ( -b ) - sqrt( delta ) ) / ( 2 * a);
    std::cout << "R1 = " << std::fixed << std::setprecision( 5 ) << raiz1 << std::endl;
    std::cout << "R2 = " << std::fixed << std::setprecision( 5 ) << raiz2 << std::endl;
    return 0;
}