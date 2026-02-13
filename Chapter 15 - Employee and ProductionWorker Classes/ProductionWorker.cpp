#include "ProductionWorker.h"

ProductionWorker::ProductionWorker()
{
	shift = 1;
	hourlyRate = 0.0;
}

ProductionWorker::ProductionWorker(string name, int num, string date, int s, double hr) : Employee (name, num, date)
{
	setShift(s);
	setHourlyRate(hr);
}

void ProductionWorker::setShift(int s)
{
	if (s == 1 || s == 2)
		shift = s;
	else
	{
		cout << "Error: Shift must be a value of 1 or 2";
		exit(EXIT_FAILURE);
	}
}

void ProductionWorker::setHourlyRate(double hr)
{
	if (hr >= 0)
		hourlyRate = hr;
	else
	{
		cout << "Error: Hourly rate cannot be negative";
		exit(EXIT_FAILURE);
	}
}

//Change the current shift into the other possible shift
void ProductionWorker::swapShift()
{
	//Change shift 1 to shift 2 and vice versa
	shift = (shift % 2) + 1;
}

int ProductionWorker::getShift()
{
	return shift;
}

double ProductionWorker::getHourlyRate()
{
	return hourlyRate;
}