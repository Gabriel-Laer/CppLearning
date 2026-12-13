//Teste de seleção
#include <iostream>

int main( int argc, char* argv[])
{
    int a = 0;
    int b = 0;
    int c = 0;
    int d = 0;

    std::cin >> a >> b >> c >> d;
    if( (b > c ) && ( d > a))
    {
        if( ( ( c + d ) > ( a + b) ) && ( c > 0) && ( d > 0) && ( a % 2 == 0))
        {
            std::cout << "Valores aceitos" << std::endl;
        }
        else
        {
            std::cout << "Valores nao aceitos" << std::endl;
        }
    }
    else
    {
        std::cout << "Valores nao aceitos" << std::endl;
    }

    return 0;
}