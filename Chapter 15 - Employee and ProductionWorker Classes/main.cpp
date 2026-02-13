//Creates and demonstrates the ProductionWorker class, which inherits the Employee class
//#include <iostream>
#include "ProductionWorker.h"

void printEmployee(Employee emp);
void printProductionWorker(ProductionWorker pw);

int main() 
{
	ProductionWorker oldHire("David Atler", 1502, "March 2, 2005", 1, 35.5);
	ProductionWorker newHire;

	//Prints out the new hire's information
	printProductionWorker(newHire);

	//Prints out the old hire's information
	printProductionWorker(oldHire);
	
	//We can use the ProductionWorker mutators
	newHire.setHourlyRate(21);
	newHire.swapShift();

	//As well as the Employee mutators
	newHire.setEmployeeName("Carl Hues");
	newHire.setEmployeeNum(2375);
	newHire.setHireDate("June 23, 2019");

	printProductionWorker(newHire);
	
	cout << "\nA program by Spencer Curtis\n";

	return 0;
}


void printEmployee(Employee pw)
{
	cout << pw.getEmployeeName() << " is employee #" << pw.getEmployeeNum() 
		 << " and was hired on " << pw.getHireDate() << "\n";
}

void printProductionWorker(ProductionWorker pw)
{
	//Demonstrating some polymorphism, the ProductionWorker is accepted as an Employee class
	printEmployee(pw);
	cout << "They work the " << ((pw.getShift() == 1) ? "day" : "night") 
		 << " shift for $" << pw.getHourlyRate() << " an hour\n\n";
}
