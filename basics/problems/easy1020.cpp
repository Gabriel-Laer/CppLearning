//Idade em anos/meses/dias
#include <iostream>

int main( int argc, char* argv[])
{
    int dias = 0;
    int dia = 0;
    int ano = 0;
    int mes = 0;
    int resto = 0;
    std::cin >> dias;

    ano = dias / 365;
    std::cout << ano << " ano(s)" << std::endl;

    resto = dias % 365;
    mes = resto / 30;
    std::cout << mes << " mes(s)"<< std::endl;

    dia = resto % 30;
    std::cout << dia << " dia(s)" <<std::endl;
    
    return 0;
}