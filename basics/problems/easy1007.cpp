//Diferença de produtos
#include <iostream>

int main(int argc, char * argv[])
{
    int a = 0;
    int b = 0;
    int c = 0;
    int d = 0;
    int dif = 0;

    std::cin >> a >> b >> c >> d;

    dif = ((a * b) - (c * d));

    std::cout << "DIFERENCA = " << dif << std::endl;

    return 0;
}