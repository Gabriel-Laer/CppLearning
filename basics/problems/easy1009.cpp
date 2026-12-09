//Salario Bônus
#include <iostream>
#include <iomanip>

#define COMMISSION_FEE 0.15

double salary( double &base_salary, double &month_sales){
    return base_salary + (month_sales * COMMISSION_FEE);
}

int main(int argc, char * argv[])
{
    std::string name;
    double base_salary = 0;
    double month_sales = 0;

    std::cin >> name >> base_salary >> month_sales;

    std::cout << "TOTAL = R$ " << std::fixed << std::setprecision(2) << salary(base_salary, month_sales) << std::endl;

    return 0;
}