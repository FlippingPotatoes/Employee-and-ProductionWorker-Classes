#include "Employee.h"

//Constructors
//Default Constructor
Employee::Employee()
{
	employeeName = "John Smith";
	employeeNum = 0;
	hireDate = "Jan 1, 2000";
}

//Constructor with arguments
Employee::Employee(string name, int num, string date)
{
	employeeName = name;
	employeeNum = num;
	hireDate = date;
}

//Mutators
//Basic mutator for employeeName
void Employee::setEmployeeName(string name)
{
	employeeName = name;
}

//Basic mutator for employeeNum
void Employee::setEmployeeNum(int num)
{
	employeeNum = num;
}

//Basic mutator for hireDate
void Employee::setHireDate(string date)
{
	hireDate = date;
}

//Accessors
//Basic accessor for employeeName
string Employee::getEmployeeName()
{
	return employeeName;
}

//Basic accessor for employeeNum
int Employee::getEmployeeNum()
{
	return employeeNum;
}

//Basic accessor for hireDate
string Employee::getHireDate()
{
	return hireDate;
}

