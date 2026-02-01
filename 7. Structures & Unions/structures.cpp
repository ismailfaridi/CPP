#include <iostream>
using namespace std;
// # Structures

/*
// Declaration of a Structure
struct student
{
	// name, address, GPA are Data Member of structure student
	char name[60];
	char address[100];
	float GPA;
};

// Structure variables defined at the time of declaration
struct student1
{
	char name[60];
	char address[100];
	float GPA;
	int *ptr; // Strucutre can also contain pointers.
} std1, std2;

// We can't have the same structure within itself but can have other structures.
struct address
{
	char streetAddress[100];
	char city[50];
	char country[50];
};

struct employee
{
	char name[60];
	address stdAdd; // Now address structure can be a part of employee structure (stdAdd is a variable of type address and a part of a employee structure)
};
// So we can have pointers and other structures in a structure.

// Pointer to the structure (points to the starting point where the data of the sturcture is stored)
struct card
{
	char *suit;
	char *value;
};

int main()
{
	student std1, std2; // std1, std2 are variables of type student (Now this is a New Datatype)

	card card1, card2;

	// Arrays of structure
	card fullSet[52];
	student s[100];

	student *sptr; // pointer to structure (sptr is a pointer to a data of type structure student)

	// # Limitations
	// card1+card2	(WRONG)		-> + doesn't know how to add two sturucture
	// s1 = s2		(CORRECT)	-> Assignment work bez the structure is identical(name copy to name, address to address, and so on)

	return 0;
}
*/

/*
// Initializing of a Structure (Put the value in data members of the structure)
struct student
{
	char name[60];
	char course[100];
	int age;
	int year;
};

int main()
{
	student s1 = {"Ismail", "CS201", 19, 2023};
	cout << s1.age << endl;

	// Access the data members of structure using (.) operator
	s1.age = 20;
	s1.year = 2022;

	cout << s1.age << endl;
	cout << s1.year << endl;

	// s1 is a unit. Data member have been grouped together
	student s2;
	// cout << s2.name << endl; // Initially it doesn't have anything

	s2 = s1; // Copying
	cout << s2.name << endl;
	cout << s2.course << endl;

	return 0;
}
*/

/*
# Function and Structures
- Passing structures to function is CALL-BY-VALUE. If we want CALL-BY-REFERENCE, pass the address of the structure to the function. [IMPORTANT]
- If array in sturcture they become also call-by-value.
- Function can also return structure.
*/

/*
// # Pointer to Structure Accessing Mechanism
//	- While accessing through a simple variable, use dot operator. (s1.name;)
//	- While accessing through the pointer to structure, use arrow operator. (sPtr->name;)
struct student
{
	char name[50];
	int age;
};

int main()
{
	student s1 = {"Ismail Faridi", 19};

	student *sPtr; // sptr is pointer to student
	sPtr = &s1;

	// cout << *sptr.name;	  // (Wrong) (Precedence of . operator is high then *)
	cout << (*sPtr).name; // access using pointer * operator

	cout << "\nName: " << sPtr->name; // Easy & short way to access data member using (->) operator {acessing through the pointer to structure}
}
*/

/*
// # Arrays of Structures
#include <cstring> // strcpy()

struct student
{
	char name[50];
	int age;
};

int main()
{
	student s[100]; // s is an array of type student structure (index 0-99)

	strcpy(s[0].name, "Muhammad Ismail");
	s[0].age = 18;
	strcpy(s[1].name, "Ismail Faridi");
	s[1].age = 20;

	for (int i = 0; i < 2; i++)
	{
		cout << "\nName: " << s[i].name << endl;
		cout << "Age: " << s[i].age << endl;
	}
}
*/

/*
// # sizeof() Operator (used to determine the size of datatype. It can also be used with the structure.)
#include <cstring>

struct student
{
	// 60+100+4+4=168
	char name[60];
	char course[100];
	int age;
	int year;
} s1;

int main()
{

	strcpy(s1.name, "Ismail");
	strcpy(s1.course, "CS201");
	s1.age = 19;
	s1.year = 2023;

	// s1 = {"Ismail", "CS201", 19, 2023};

	cout << "The structure s1 occupies " << sizeof(s1) << " bytes in the memory";
}
*/

/*
// $ Calculate avg age, avg gpa, and grade of class
struct student
{
	char name[30];
	char course[50];
	int age;
	float GPA;
};

int main()
{
	const int noofstudents = 3;
	student students[noofstudents];

	int totalAge, index, averageAge;
	float totalGPA, maxGPA, averageGPA;

	// Initalizing the structure by user input
	for (int i = 0; i < noofstudents; i++)
	{
		cout << "Enter data for Student#" << i + 1 << endl;

		cout << "Enter the Student's Name: ";
		cin >> students[i].name;
		cout << "Enter the Student's Course: ";
		cin >> students[i].course;
		cout << "Enter the Student's Age: ";
		cin >> students[i].age;
		cout << "Enter the Student's GPA: ";
		cin >> students[i].GPA;
		cout << endl;
	}

	maxGPA = 0;
	// Calculating totalAge, totalGPA, maxGPA
	for (int j = 0; j < noofstudents; j++)
	{
		totalAge += students[j].age;
		totalGPA += students[j].GPA;

		// Determining the max GPA and storing its index
		if (students[j].GPA > maxGPA)
		{
			maxGPA = students[j].GPA;
			index = j;
		}
	}

	// Calculating Average Age
	averageAge = totalAge / noofstudents;
	cout << "\nThe average age is: " << averageAge << endl;

	// Calculating AverageGPA
	averageGPA = totalGPA / noofstudents;
	cout << "The average GPA is: " << averageGPA << endl;
	cout << "Students with max GPA is: " << students[index].name << endl;

	// Determining Grade of the class
	if (averageGPA > 4)
		cout << "Wrong grades have been enter" << endl;
	else if (averageGPA == 4)
		cout << "The average Grade of the class is: A" << endl;
	else if (averageGPA >= 3)
		cout << "The average Grade of the class is: B" << endl;
	else if (averageGPA >= 2)
		cout << "The average Grade of the class is: C" << endl;
	else
		cout << "The average Grade of the class is: F" << endl;
}
*/

// # Unions
/*
	// union occupy memory space according to large data member type
	union intOrChar{
		int i;
		char c;
	};

	union intOrChar s1;
	cout<<sizeof(s1)<<endl; // Biggest Data type is int, so it display 4


	union intOrDouble{
		int i;
		double d;
	};

	union intOrDouble s2;
	cout<<sizeof(s2)<<endl; // Biggest Data type is double, so it display 8

	s2.i=44;
	cout<<s2.i;

	// first para of book page-243 [MUST]
*/

/*	NOT UNDERSTAND
	union intOrChar{
		char c[4]; //4 bytes
		int x;
	}u1;

	u1.x='a';

	cout<<"The value of c = "<<u1.c[0]<<", "<<u1.c[1]<<", "<<u1.c[2]<<", "<<u1.c[3]<<", "<<u1.c[4]<<endl;
	cout<<"The value of x = "<<u1.x<<endl; // 97  (ASCII)

	// Shifting the values 1 byte and adding 'b' to the int
	u1.x *= 256; // 24832
	u1.x += 'b';

	cout<<"The value of c = "<<u1.c[0]<<", "<<u1.c[1]<<", "<<u1.c[2]<<", "<<u1.c[3]<<", "<<u1.c[4]<<endl;
	cout<<"The value of x = "<<u1.x<<endl; // 98+24832=24930

	// Shifting the values 1 byte and adding 'd' to the int
	u1.x *= 256; // 6382080
	u1.x += 'c';

	cout<<"The value of c = "<<u1.c[0]<<", "<<u1.c[1]<<", "<<u1.c[2]<<", "<<u1.c[3]<<", "<<u1.c[4]<<endl;
	cout<<"The value of x = "<<u1.x<<endl; // 99+6382080=6382179


	// Shifting the values 1 byte and adding 'd' to the int
	u1.x *= 256; // 1633837824
	u1.x += 'd';

	cout<<"The value of c = "<<u1.c[0]<<", "<<u1.c[1]<<", "<<u1.c[2]<<", "<<u1.c[3]<<", "<<u1.c[4]<<endl;
	cout<<"The value of x = "<<u1.x<<endl; // 100+1633837824=1633837924
*/

// --> See C structures file