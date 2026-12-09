//Média 1
#include <iostream>

#define PESO_A 3.5
#define PESO_B 7.5

int main(int argc, char * argv[])
{
    double a = 0;
    double b = 0;
    double media = 0;

    std::cin >> a >> b;

    media = ((a * PESO_A) + (b * PESO_B)) / (PESO_A + PESO_B);

    std::cout << "MEDIA = " << media << std::endl;

    return 0;
}