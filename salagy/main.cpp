#include <iostream>
#include <string>
class Student
{
public:
	Student() {}
	Student(std::string name, double age, int course) :name(name), age(age), course(course) {}
	~Student() {}

	std::string name;
	double age;
	int course;

	void DoHomework() {};
private:

};

class StudentHeadman final : public Student
{
public:
	StudentHeadman(std::string name, double age, int course, bool tgAdminStatus) : Student(name, age, course)
	{
		this->tgAdminStatus = tgAdminStatus;
	}
	using Student::Student;


	bool tgAdminStatus;
	void CallTeacher() {}
private:

};




int main()
{
	Student a;
	a.age = 10;

	StudentHeadman b;
	b.tgAdminStatus = true;


	return 0;
}