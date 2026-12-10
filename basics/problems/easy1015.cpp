//Distância entre dois pontos

#include <iostream>
#include <iomanip>
#include <cmath>

void distancia_2_p( double &x1, double &y1, double &x2, double &y2)
{
    double dis = 0;

    dis = std::sqrt( pow(x2 - x1 , 2) + pow( y2 - y1, 2 ) );
    std::cout << std::fixed << std::setprecision(4) << dis << std::endl;
}

int main( int argc , char * argv[])
{
    double x1 = 0;
    double x2 = 0;
    double y1 = 0;
    double y2 = 0;

    std::cin >> x1 >> y1 >> x2 >> y2;
    distancia_2_p( x1, y1, x2, y2);
    return 0;
}