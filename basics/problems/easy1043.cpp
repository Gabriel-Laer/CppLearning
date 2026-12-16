//Triangulo existe?
#include <iostream>
#include <iomanip>

int main( int argc,  char* argv[])
{
    double a = 0;
    double b = 0;
    double c = 0;
    double tmp = 0;

    std::cin >> a >> b >> c;

    if( ( a > b ) && ( a > c ) )
    {
        tmp = b + c;

        if( tmp > a )
        {
            std::cout << "Perimetro = " << std::fixed << std::setprecision(1) << a + b + c << std::endl;
        }
        else
        {
            std::cout << "Area = " << std::fixed << std::setprecision(1) << ( ( a + b ) * ( c ) ) / 2 << std::endl;
        }
    }
    else if( ( b > a ) && ( b > c ) )
    {
        tmp = a + c;

        if( tmp > b )
        {
            std::cout << "Perimetro = " << std::fixed << std::setprecision(1) << a + b + c << std::endl;
        }
        else
        {
            std::cout << "Area = " << std::fixed << std::setprecision(1) << ( ( a + b ) * ( c ) ) / 2 << std::endl;
        }
    }
    else
    {
        tmp = a + b;

        if( tmp > c )
        {
            std::cout << "Perimetro = " << std::fixed << std::setprecision(1) << a + b + c << std::endl;
        }
        else
        {
            std::cout << "Area = " << std::fixed << std::setprecision(1) << ( ( a + b ) * ( c ) ) / 2 << std::endl;
        }
    }
    return 0;
}