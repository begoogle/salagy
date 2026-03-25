#include "SalariedEmployee.hpp"
#include "SalariedCommisionEmployee.hpp"

//class Student
//{
//public:
//	Student() {}
//	Student(std::string name, double age, int course) :name(name), age(age), course(course) {}
//	~Student() {}
//
//	std::string name;
//	double age;
//	int course;
//
//	void DoHomework() {};
//private:
//
//};
//
//class StudentHeadman final : public Student
//{
//public:
//	StudentHeadman(std::string name, double age, int course, bool tgAdminStatus) : Student(name, age, course)
//	{
//		this->tgAdminStatus = tgAdminStatus;
//	}
//	using Student::Student;
//
//
//	bool tgAdminStatus;
//	void CallTeacher() {}
//private:
//
//};

int main()
{
	SalariedCommisionEmployee one("Skotina", 12000, 6000000, 0.1);

	std::cout << one.toString();

	return 0;
}