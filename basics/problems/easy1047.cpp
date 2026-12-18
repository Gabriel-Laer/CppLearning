//Tempo de jogo com minutos
#include <iostream>

int main(int argc, char* argv[])
{
    int hora_init = 0;
    int hora_final = 0;
    int min_init = 0;
    int min_final = 0;
    int init = 0;
    int final = 0;
    int total_horas = 0;
    int total_min = 0;
    int duracao = 0;

    std::cin >> hora_init >> min_init >> hora_final >> min_final;
    init = hora_init * 60 + min_init;
    final = hora_final * 60 + min_final;

    if(final <= init)
    {
        final = final + 24 * 60;
    }
    
    duracao = final - init;
    total_horas = duracao / 60;
    total_min = duracao % 60;
    
    std::cout << "O JOGO DUROU " << total_horas << " HORA(S) E " << total_min << " MINUTO(S)" << std::endl;
    return 0;
}