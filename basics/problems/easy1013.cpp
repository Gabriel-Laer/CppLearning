//Maior de 3 números
#include <iostream>
#include <iomanip>
#include <cmath>

void maior( int &a, int &b, int &c)
{
    int ma = 0;
    // essa formulo sempre retorna o maior valor entre dois numeros
    ma = (a + b + abs( a - b )) / 2;
    
    if( ma > c)
    {
        std::cout << ma << " eh o maior" << std::endl;
    }
    else
    {
        std::cout << c << " eh o maior" << std::endl;
    }
}
int main( int argc, char * argv[])
{
    int a = 0;
    int b = 0;
    int c = 0;

    std::cin >> a >> b >> c;

    maior( a, b, c );
    
    return 0;
}