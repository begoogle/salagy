#include "SalariedCommisionEmployee.hpp"

 
SalariedCommisionEmployee::SalariedCommisionEmployee(std::string name, double salaray, double sales, double commisionRate)
	: SalariedEmployee(name, salaray)
{
	SetSales(sales);
	SetCommissionRate(commisionRate);
}

void SalariedCommisionEmployee::SetSales(double sales)
{
	while (true)
	{
		if (sales < 0.0)
		{
			std::cout << "Wrong sales\nSet new name -> ";
			std::cin >> sales;
		}
		else
		{
			this->sales = sales;
			break;
		}
	}
}

void SalariedCommisionEmployee::SetCommissionRate(double commisionRate)
{
	while (true)
	{
		if (commisionRate < 0.0 || commisionRate > 1.0)
		{
			std::cout << "Wrong commisionRate\nSet new name -> ";
			std::cin >> commisionRate;
		}
		else
		{
			this->commissionRate = commisionRate;
			break;
		}
	}
}

double SalariedCommisionEmployee::GetCommissionRate() const
{
	return commissionRate;
}

double SalariedCommisionEmployee::GetSales() const
{
	return sales;
}

double SalariedCommisionEmployee::Earning() const
{
	return SalariedEmployee::Earning() + sales * commissionRate;
}

std::string SalariedCommisionEmployee::toString() const
{
	return std::format("{}Sales -> {}\nRate -> {}\nTotal -> {}\n", SalariedEmployee::toString(), sales, commissionRate, Earning());
}