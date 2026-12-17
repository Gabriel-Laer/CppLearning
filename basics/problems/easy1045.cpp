//Tipos de triangulos
#include <iostream>
#include <cmath>

int main(int argc, char* argv[])
{
    double a = 0;
    double b = 0;
    double c = 0;
    double tmp = 0;

    std::cin >> a >> b >> c;

    if( a < b )
    {
       tmp = a;
       a = b;
       b = tmp;
    }
    if( a < c )
    {
        tmp = a;
        a = c;
        c = tmp;
    }
    if( b < c )
    {
        tmp = b;
        b = c;
        c = tmp;
    }

    if( a < ( b + c) )
    {
        if( ( a * a ) == ( ( b * b ) + ( c * c ) ) )
        {
            std::cout << "TRIANGULO RETANGULO" << std::endl;
        }

        if( ( a * a ) > ( ( b * b ) + ( c * c ) ) )
        {
            std::cout << "TRIANGULO OBTUSANGULO" << std::endl;
        }

        if( ( a * a ) < ( ( b * b ) + ( c * c ) ) )
        {
            std::cout << "TRIANGULO ACUTANGULO" << std::endl;
        }

        if( ( a == b ) && ( b == c ) )
        {
            std::cout << "TRIANGULO EQUILATERO" << std::endl;
        }
        else if( ( a == b ) || ( b == c ) || ( a == c ) )
        {
            std::cout << "TRIANGULO ISOSCELES" << std::endl;
        }
    }
    else
    {
        std::cout << "NAO FORMA TRIANGULO" << std::endl;
    }
    return 0;
}
