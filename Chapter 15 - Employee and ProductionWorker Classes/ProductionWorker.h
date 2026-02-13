#pragma once

#include "Employee.h"

#ifndef PRODUCTION_WORKER_H
#define PRODUCTION_WORKER_H

class ProductionWorker : public Employee
{
	private:
		int shift;
		double hourlyRate;

	public:
		//Constructor
		ProductionWorker();
		ProductionWorker(string, int, string, int, double);
		
		//Mutators
		void setShift(int);
		void setHourlyRate(double);
		void swapShift();

		//Accessors
		int getShift();
		double getHourlyRate();
};

#endif 
