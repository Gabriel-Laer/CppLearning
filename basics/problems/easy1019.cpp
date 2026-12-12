//Conversão de tempo
#include <iostream>

int main( int argc, char* argv[])
{
    int sec = 0;

    std::cin >> sec;
    
    std::cout << (sec / 3600 ) << ":" << (sec % 3600 ) / 60 << ":" << sec % 60 << std::endl;
    return 0;
}