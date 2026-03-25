#include "SalariedEmployee.hpp"


SalariedEmployee::SalariedEmployee(std::string name, double salary)
    : Employee(name)
{
    SetSalary(salary);
}

void SalariedEmployee::SetSalary(double salary)
{
    while (true)
    {
        if (salary < 0.0)
        {
            std::cout << "Wrong salary\nSet new salary -> ";
            std::cin >> salary;
        }
        else
        {
            this->salary = salary;
            break;
        }
    }
}

double SalariedEmployee::GetSalary() const
{
    return salary;
}

double SalariedEmployee::Earning() const
{
    return salary;
}

std::string SalariedEmployee::toString() const
{
    return std::format("Name -> {}\nSalary -> {}\n", name, salary);
}