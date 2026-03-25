#include "Employee.hpp"

Employee::Employee(std::string name)
{
    SetName(name);
}

void Employee::SetName(std::string name)
{
    while (true)
    {
        if (name.size() < 2 || name.size() >= 20)
        {
            std::cout << "Wrong size. 2 - 20 symbols\nSet new name -> ";
            std::cin >> name;
        }
        else
        {
            this->name = name;
            break;
        }
    }
}

std::string Employee::GetName() const
{
    return name;
}