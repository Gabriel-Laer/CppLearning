//Calcular Salário
#include <iostream>
#include <iomanip>

float payment(int &hours, float &paid_hours)
{
    return hours * paid_hours;
}

int main(int argc, char * argv[])
{
    int id_employee = 0;
    int work_hours = 0;
    float paid_hour = 0.0;
    float salary = 0.0;

    std::cin >> id_employee >> work_hours >> paid_hour;

    salary = payment(work_hours, paid_hour);

    std::cout << "NUMBER = " << id_employee << std::endl;
    std::cout << "SALARY = U$ " << std::fixed << std::setprecision(2) << salary << std::endl;

    return 0;
}