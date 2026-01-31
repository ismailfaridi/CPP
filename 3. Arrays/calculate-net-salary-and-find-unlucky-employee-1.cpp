#include <iostream>
using namespace std;
// $ Program to input gross salary of employee and calculate net salary, and find the unlucky employees

int main()
{
	const int arraySize = 100;
	int numEmps;
	int i;

	double salary[arraySize][2]; // column: (index 0)->Gross salary (index 1)->Net salary
	double lucky[arraySize] = {0};

	cout << "Please enter total number of employees: ";
	cin >> numEmps;

	for (i = 0; i < numEmps; i++)
	{
		cout << "Please enter gross salary of " << i + 1 << " employee: ";
		cin >> salary[i][0]; // (index 0) -> gross salary {salary without deducations}
	}

	// for (i = 0; i < numEmps; i++)
	// {
	// 	cout << salary[i][0] << endl;
	// }

	// Calculate net salary {salary after deducaitons}
	for (i = 0; i < numEmps; i++)
	{
		// Checking condition, then calculate net salary and, then store this in column no 2 (index-1)
		// (net salary = gross salary - tax)
		if (salary[i][0] >= 0 && salary[i][0] <= 5000)
		{
			salary[i][1] = salary[i][0]; // No Tax
		}
		else if (salary[i][0] >= 5001 && salary[i][0] <= 10000)
		{
			salary[i][1] = salary[i][0] - (salary[i][0] * 0.05); // 5% Tax
		}
		else if (salary[i][0] >= 10001 && salary[i][0] <= 20000)
		{
			salary[i][1] = salary[i][0] - (salary[i][0] * 0.10); // 10% Tax
		}
		else if (salary[i][0] >= 20001)
		{
			salary[i][1] = salary[i][0] - (salary[i][0] * 0.15); // 15% Tax
		}
		else
		{
			// Nothing
		}
	}

	// for (i = 0; i < numEmps; i++)
	// {
	// 	cout << salary[i][1] << endl;
	// }

	for (int j = 0; j < numEmps; j++)
	{
		int grossSalary = salary[j][0];
		int netSalary = salary[j][1];

		for (int k = 0; k < numEmps; k++) // Inner loopint execute more times than outer
		{
			// Compare this with all other employees indexes
			if ((grossSalary > salary[k][0]) && (netSalary < salary[k][1]))
			{
				lucky[j] = 1; // Assigning 1 to lucky-array for individual index to market this as UNLUCKY EMPLOYEE. note it's (j)
			}
			// cout<<"inner loop"<<endl;
		}
		// cout<<"outer loop"<<endl;
	}

	for (int i = 0; i < numEmps; i++)
	{
		if (lucky[i] == 1)
		{
			cout << "Employee No." << i + 1 << " is unlucky: Their Gross Salary = " << salary[i][0] << " Net Salary = " << salary[i][1] << endl;
		}
	}
}