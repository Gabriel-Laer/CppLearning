//Média 2
#include <iostream>
#include <iomanip>

#define PESO_A 2.0
#define PESO_B 3.0
#define PESO_C 5.0

int main(int argc, char * argv[])
{
    double a = 0;
    double b = 0;
    double media = 0;
    double c = 0;

    std::cin >> a >> b >> c;

    media = ((a * PESO_A) + (b * PESO_B) + (c * PESO_C)) / (PESO_A + PESO_B + PESO_C);

    std::cout << "MEDIA = " << std::fixed << std::setprecision(1) <<  media << std::endl;

    return 0;
}