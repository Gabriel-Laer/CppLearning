//Tempo de jogo
#include <iostream>

int main(int argc,  char* argv[])
{
    int init = 0;
    int final = 0;
    int total = 0;

    std::cin >> init >> final;

    if(init > final)//virou o dia
    {
        total = 24 - init + final;
    }
    else if(init < final)//mesmo dia
    {
        total = final - init;
    }
    else
    {
        total = 24;
    }
    std::cout << "O JOGO DUROU " << total << " HORA(S)" << std::endl;

    return 0;
}