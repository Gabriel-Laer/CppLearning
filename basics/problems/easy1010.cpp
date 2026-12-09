//Cálculo Simples
#include <iostream>
#include <iomanip>

double valor_total( int &qtd_1, double &val_1, int &qtd_2, double &val_2)
{
    return (qtd_1 * val_1) + (qtd_2 * val_2);
}

int main( int argc, char * argv[])
{
    int pec_1 = 0;
    int pec_1_id = 0;
    int pec_2 = 0;
    int pec_2_id = 0;
    double valor_1 = 0;
    double valor_2 = 0;
    double total = 0;

    std::cin >> pec_1_id >> pec_1 >> valor_1;
    std::cin >> pec_2_id >> pec_2 >> valor_2;

    total = valor_total( pec_1, valor_1, pec_2, valor_2);

    std::cout << "VALOR A PAGAR: R$ " << std::fixed << std::setprecision(2) << total << std::endl;

    return 0;
}