#include <iostream>
#include <fstream>
using namespace std;
// $ Reading data from file and doubling it and store it in another file.

int main()
{
	char name[50];
	int salary;

	ifstream inFile("employeein.txt");
	ofstream outFile("employeeout.txt");

	if (!inFile)
	{
		cout << "Error opening input file name employeein.txt" << endl;
		exit(1);
	}

	if (!outFile)
	{
		cout << "Error opening output file name employeeout.txt" << endl;
		exit(1);
	}

	while (inFile >> name >> salary) // extract word by word
	{
		salary += 2000;

		outFile << name << '\t' << salary << endl; // inserting
	}

	inFile.close();
	outFile.close();
}