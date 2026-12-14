//Media 3
#include <iostream>
#include <iomanip>

int main( int argc, char* argv[])
{
    int peso[] = { 2, 3, 4, 1 };
    float n1 = 0;
    float n2 = 0;
    float n3 = 0;
    float n4 = 0;
    float media = 0;
    float exame = 0;

    std::cin >> n1 >> n2 >> n3 >> n4;

    media = ( ( n1 * peso[0] ) + ( n2 * peso[1] ) + ( n3 * peso[2] ) + ( n4 * peso[3] ) ) / ( peso[0] + peso[1] + peso[2] + peso[3] );

    if( media >= 7.0 )
    {
        std::cout << "Media: " << std::fixed << std::setprecision(1) << media << std::endl;
        std::cout << "Aluno aprovado." << std::endl;
    }
    else if( media < 5.0 ) 
    {
        std::cout << "Media: " << std::fixed << std::setprecision(1) << media << std::endl;
        std::cout << "Aluno reprovado." << std::endl;
    }
    else if( ( media >= 5.00 ) && ( media <= 6.9 ) )
    {
        std::cout << "Media: " << std::fixed << std::setprecision(1) << media << std::endl;
        std::cout << "Aluno em exame." << std::endl;
        std::cin >> exame;
        std::cout << "Nota do exame: " << std::fixed << std::setprecision(1) << exame << std::endl;

        media = ( media + exame ) / 2;
        if( media >= 5.0 )
        {
            std::cout << "Aluno aprovado." << std::endl;
        }
        else
        {
            std::cout << "Aluno reprovado." << std::endl;
        }
        std::cout << "Media final: " << std::fixed << std::setprecision(1) << media << std::endl;
    }
    return 0;
}