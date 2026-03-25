#pragma once
#ifndef _SALARIEDCOMMISIONEMPLOYEE_HPP_
#define _SALARIEDCOMMISIONEMPLOYEE_HPP_

#include "SalariedEmployee.hpp"

class SalariedCommisionEmployee final : public SalariedEmployee
{
public:
    SalariedCommisionEmployee(std::string name, double salary, double sales, double commissionRate);

    void SetSales(double sales);
    void SetCommissionRate(double commissionRate);

    double GetCommissionRate() const;
    double GetSales() const;

    double Earning() const override;
    std::string toString() const override;

private:
    double sales = 0.0;
    double commissionRate = 0.0;
};

#endif