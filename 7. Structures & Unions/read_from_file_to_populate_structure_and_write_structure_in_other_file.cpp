#include <iostream>
#include <fstream>
#include <stdlib.h> // atoi, atof
using namespace std;
// $ Read the student data from a file, populate the structure and write the structure in another file

// Global variable
ifstream inFile;
ofstream outFile;

// Main Structure
struct student
{
	char name[30];
	char course[15];
	int age;
	float GPA;
};

// Function Declarations (Prototype)
void openFile();
student getData();
void writeData(student);

int main()
{
	const int noofstudents = 3;
	openFile(); // opening input and output files
	student students[noofstudents];

	// Reading the data from the file and populating the array
	for (int i = 0; i < noofstudents; i++)
	{
		if (!inFile.eof())
		{
			students[i] = getData(); // Function Calling
		}
		else
			break;
	}

	// Writing the structure to the file
	for (int i = 0; i < noofstudents; i++)
	{
		writeData(students[i]); // Function Calling
	}

	inFile.close();
	outFile.close();
}

// Opens the input and output file
void openFile()
{
	inFile.open("sample.txt", ios::in);
	inFile.seekg(0L, ios::beg);

	outFile.open("sampleOut.txt", ios::out | ios::app);
	outFile.seekp(0L, ios::end);

	if (!inFile || !outFile)
	{
		cout << "Error in opening the file" << endl;
		exit(1); // like break; + below statements not execute
	}
}

// Reading from a file
student getData()
{
	student tempStudent;
	// Temp variable for reading the data from file
	char tempAge[2];
	char tempGPA[5];

	// Reading line from file and assiging to the variable
	inFile.getline(tempStudent.name, '\n');
	inFile.getline(tempStudent.course, '\n');

	inFile.getline(tempAge, '\n');
	tempStudent.age = atoi(tempAge); // convert string nptr to int
	inFile.getline(tempGPA, '\n');
	tempStudent.GPA = atof(tempGPA); // convert string nptr to double

	// Returning the tempStudents Structure
	return tempStudent;
}

// Writes into the file the student structure
void writeData(student writeStudent)
{
	outFile << writeStudent.name << endl;
	outFile << writeStudent.course << endl;
	outFile << writeStudent.age << endl;
	outFile << writeStudent.GPA << endl;
}