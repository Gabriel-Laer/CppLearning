//Produto de inteiros

#include <iostream>

int main(int argc, char * argv[])
{
    int a = 0;
    int b = 0;
    int prod = 0;

    std::cin >> a >> b;

    prod = a * b;
    std::cout << "PROD = " << prod << std::endl;
    return 0;
}