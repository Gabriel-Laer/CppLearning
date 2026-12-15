//Planos de coordenadas
#include <iostream>
#include <iomanip>

int main( int argc, char* argv[])
{
    double x = 0;
    double y = 0;

    std::cin >> x >> y;

    if( ( x == 0 ) && ( y == 0) )
    {
        std::cout << "Origem" << std::endl;
    }
    else if( (x > 0 ) && ( y > 0 ) )
    {
        std::cout << "Q1" << std::endl;
    }
    else if( ( x < 0 ) && ( y > 0) )
    {
        std::cout << "Q2" << std::endl;
    }
    else if( (x < 0 ) && ( y < 0 ) )
    {
        std::cout << "Q3" << std::endl;
    }
    else if( ( x > 0 ) && (y < 0 ) )
    {
        std::cout << "Q4" << std::endl;
    }
    else if( ( x != 0 ) && ( y == 0 ) )
    {
        std::cout << "Eixo X" << std::endl;
    }
    else if( (x == 0) && ( y != 0 ) )
    {
        std::cout << "Eixo Y" << std::endl;
    }
    return 0;
}
