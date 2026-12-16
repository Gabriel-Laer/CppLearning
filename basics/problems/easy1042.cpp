//Sort Simples
#include <iostream>

int main( int argc, char* argv[])
{
    int a = 0;
    int b = 0;
    int c = 0;

    std::cin >> a >> b >> c;

    if( ( a > b ) && ( a > c) )
    {
        if( b  > c )
        {
            std::cout << c << std::endl;
            std::cout << b << std::endl;
            std::cout << a << std::endl;
        }
        else if( b < c )
        {
            std::cout << b << std::endl;
            std::cout << c << std::endl;
            std::cout << a << std::endl;
        }
    }
    else if( ( b > a ) && ( b > c ) )
    {
        if( c > a )
        {
            std::cout << a << std::endl;
            std::cout << c << std::endl;
            std::cout << b << std::endl;
        }
        else if( c < a )
        {
            std::cout << c << std::endl;
            std::cout << a << std::endl;
            std::cout << b << std::endl;
        }
    }
    else
    {
        if( b > a )
        {
            std::cout << a << std::endl;
            std::cout << b << std::endl;
            std::cout << c << std::endl;
        }
        else if( b < a )
        {
            std::cout << b << std::endl;
            std::cout << a << std::endl;
            std::cout << c << std::endl;
        }
    }

    std::cout << std::endl;
    
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << c << std::endl;

    return 0;
}