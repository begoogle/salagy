#pragma once
#ifndef _SALARIEDEMPLOYEE_HPP_
#define _SALARIEDEMPLOYEE_HPP_

#include "Employee.hpp"


class SalariedEmployee : public Employee
{
public:
    SalariedEmployee(std::string name, double salary);

    void SetSalary(double salary);
    double GetSalary() const;

    double Earning() const override;
    std::string toString() const override;

protected:
    double salary = 0.0;
};

#endif