//Multiplos
#include <iostream>

int main( int argc, char* argv[] )
{
    int a = 0;
    int b = 0;
    int tmp = 0;

    std::cin >> a >> b;

    if( a < b )
    {
        tmp = a;
        a = b;
        b = tmp;
    }

    if( ( a % b ) == 0 )
    {
        std::cout << "Sao Multiplos" << std::endl;
    }
    else
    {
        std::cout << "Nao sao Multiplos" << std::endl;
    }
    return 0;
}