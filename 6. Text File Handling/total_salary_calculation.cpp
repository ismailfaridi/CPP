#include <iostream>
#include <fstream>
#include <cstring>
#include <cstdlib>
using namespace std;
// Total Salary Calculation Program

int main()
{
	char inFileName[] = "infile.txt";
	char outFileName[] = "outfile.txt";
	ifstream inFile;
	ofstream outFile;

	const int maxCharRead = 100;
	char completeline[maxCharRead];

	char *tokenPtr;

	int salary = 0, totalSalary = 0;

	inFile.open(inFileName);   // ifstream inFile(inFileName);
	outFile.open(outFileName); // ofstream outFile(outFileName);

	if (!inFile)
	{
		cout << "Can't open file name " << inFileName;
		exit(1);
	}
	if (!outFile)
	{
		cout << "Can't open file name " << outFileName;
		exit(1);
	}

	while (!inFile.eof())
	{
		inFile.getline(completeline, maxCharRead);
		tokenPtr = strtok(completeline, " "); // 1st token is name  assign=strtok(refernce text, seperator)
		tokenPtr = strtok(NULL, " ");		  // 2nd token is salary

		salary = atoi(tokenPtr); // convert string tokenPtr to int
		totalSalary += salary;
	}

	outFile << "The total salary = " << totalSalary;

	inFile.close();
	outFile.close();
}