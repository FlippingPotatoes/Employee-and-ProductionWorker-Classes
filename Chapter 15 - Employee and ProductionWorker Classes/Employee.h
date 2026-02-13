#pragma once
#include <iostream>

using namespace std;

#ifndef EMPLOYEE_H
#define EMPLOYEE_H

class Employee
{
	private:
		string employeeName;		//Name of the employee
		int employeeNum;			//Number of the employee
		string hireDate;			//Instead of a fuctional date, a demonstrative string

	public:
		//Constructors
		Employee();
		Employee(string name, int num, string date);

		//Accessors
		string getEmployeeName();
		int getEmployeeNum();
		string getHireDate();

		//Mutators
		void setEmployeeName(string name);
		void setEmployeeNum(int num);
		void setHireDate(string date);
};

#endif
