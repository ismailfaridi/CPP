#include <iostream>
using namespace std;
// Given tax brackets and given employees gross salaries, determine those employees who actually get less take-home salary than othes with low initial income. (10001->5% tax ):)
// Input, Salary Calculation, Identification of the unlucky individuals, Output

// 0 ->lucky individual  1->unlucky

// (2-dimensional) row->empty  column->must specify
void getInput(double salary[][2], int numEmployees);
void calNetSalary(double salary[][2], int numEmployees);

void findUnlucky(double salary[][2], int numEmployees, int lucky[]); // lucky is 1-dimensional
void markIfUnlucky(double salary[][2], int numEmployees, int lucky[], int upperBound, int empNbr);
void printUnluckies(int lucky[], int numEmployees);

int main()
{
	const int arraySize = 100;
	double salary[arraySize][2]; // 100 rows and 2 colums(gross & net salary)

	int lucky[arraySize] = {0}; // 1-dimensional, all 100 value fill with 0's
	int numEmployees;

	// Getting acual number of employees in the company
	cout << "Please enter the total numbers of employees in your company: ";
	cin >> numEmployees;

	// Reading Gross Salaries of employees into the Salary array
	getInput(salary, numEmployees); // Salary->2 dimensional

	// Calculate Net Salaries of the employess into the Salary array
	cout << "Calculating the net salaries..." << endl;
	calNetSalary(salary, numEmployees);

	// Find the unlucky employees
	cout << "Locating unlucky employees..." << endl;
	findUnlucky(salary, numEmployees, lucky); // Passing lucky array

	// Print unlucky emplyee numbers
	cout << "Printing the unlucky employees..." << endl;
	printUnluckies(lucky, numEmployees);
}

void getInput(double salary[][2], int numEmployees)
{
	for (int i = 0; i < numEmployees; i++) // numEmployees is Local
	{
		// Storing each employee Gross Salary
		cout << "Please enter the gross salary for employee no-" << i << ": ";
		cin >> salary[i][0]; // 0-->1st column for gross salary
	}
}

// It's just calculate net salary not print
void calNetSalary(double salary[][2], int numEmployees)
{
	for (int i = 0; i < numEmployees; i++) // numEmployees is Local
	{
		if (salary[i][0] >= 0 && salary[i][0] <= 5000)
		{
			// No Tax
			salary[i][1] = salary[i][0]; // Putting in column no 2 (index-1)
		}
		else if (salary[i][0] >= 5001 && salary[i][0] <= 10000)
		{
			// 5% Tax deduction  5/100=0.05
			salary[i][1] = salary[i][0] - (.05 * salary[i][0]);
		}
		else if (salary[i][0] >= 10001 && salary[i][0] <= 20000)
		{
			// 10% Tax deduction 10/100=0.1
			salary[i][1] = salary[i][0] - (.1 * salary[i][0]);
		}
		else if (salary[i][0] >= 20001)
		{
			// 15% Tax deduction 15/100=0.15
			salary[i][1] -= (.15 * salary[i][0]);
		}
		else
		{
			// No need to do anything here
		}
		// cout << endl << salary[i][0] << endl; // checking
	}
}

void findUnlucky(double salary[][2], int numEmployees, int lucky[])
{
	for (int i = 0; i < numEmployees; i++)
	{
		if (salary[i][0] >= 0 && salary[i][0] <= 5000)
		{
			// no need to check for unclucky employees
		}
		else if (salary[i][0] >= 5001 && salary[i][0] <= 10000)
		{
			markIfUnlucky(salary, numEmployees, lucky, 5001, i);
		}
		else if (salary[i][0] >= 10001 && salary[i][0] <= 20000)
		{
			markIfUnlucky(salary, numEmployees, lucky, 10001, i);
		}
		else if (salary[i][0] >= 20001)
		{
			markIfUnlucky(salary, numEmployees, lucky, 20001, i);
		}
	}
}

void markIfUnlucky(double salary[][2], int numEmployees, int lucky[], int upperBound, int empNbr)
{
	for (int i = 0; i < numEmployees; i++)
	{
		if (salary[i][0] < upperBound && salary[i][1] >= salary[empNbr][1])
		{
			lucky[empNbr] = 1; // Employee marked as unlucky
			break;
		}
	}
}

void printUnluckies(int lucky[], int numEmployees)
{
	for (int i = 0; i < numEmployees; i++)
	{
		if (lucky[i] == 1)
		{
			cout << "Unlucky Employee No-" << i << endl;
		}
	}
}