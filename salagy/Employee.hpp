#ifndef _EMPLOYEE_HPP_
#define _EMPLOYEE_HPP_

#include <string>
#include <iostream>
#include <format>
#include <iostream>

class Employee
{
public:
    Employee(std::string name);
    virtual ~Employee() = default;

    void SetName(std::string name);
    std::string GetName() const;


    virtual double Earning() const = 0;
    virtual std::string toString() const = 0;

private:
    std::string name{};
};

#endif