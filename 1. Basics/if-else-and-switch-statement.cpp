#include <iostream>
using namespace std;

/*
// # If else
int main()
{
	// # If Structure
	int ismail, ibrahim;

	cout << "Enter the age of ismail: ";
	cin >> ismail;
	cout << "Enter the age of ibrahim: ";
	cin >> ibrahim;

	if (ismail > ibrahim)
	{ // If only one statement not use {}, but recommended to use
		cout << "Ismail age is greater than ibrahim age";
	}

	// # Nested If
	// if (condition)
	// {
	// 	if (condition)
	// 	{
	// 	}
	// }

	// # If/else structure
	else // Here only one condition is required
	{
		cout << "Ibrahim age is greater than Ismail age";
	}

	int IsmailAge = 19;
	int IsmailHeight = 6;

	// Logical && Operator (Binary)
	if ((IsmailAge > 18) && (IsmailHeight >= 6))
	{
	}

	// Logical || Operator (Binary)
	if ((IsmailAge > 18) || (IsmailHeight >= 6))
	{
	}

	// Logical Negation ! Operator  (unary)
	if (!(IsmailAge > 18))
	{
		cout << "You are eligible to play in basketball team";
	}
	else
	{
		cout << "Sorry you are not eligible";
	}
}
*/

// $ Program
/*
int main()
{
	// double is floating point data type (double is twice then float)
	double amount, discount, netPayable = 0;

	cout << "Please enter the amount of bill: ";
	cin >> amount;

	if (amount > 5000)
	{
		// calculate the amount at 15% discount
		// [IMPORTANT POINT:] 15.0/100=0.15 we are converting them into floating point so we get after decimal values. If 15/100=0 because integer division always truncate.
		discount = amount * (15.0 / 100);
		netPayable = amount - discount;

		cout << "The discout at the rate 15% is Rupees " << discount << endl;
		cout << "The payable amount is Rupees " << netPayable;
	}
	else
	{
		// calculate the amount at 10% discount
		discount = amount * (10.0 / 100);
		netPayable = amount - discount;

		cout << "The discout at the rate 10% is Rupees " << discount << endl;
		cout << "The payable amount is Rupees " << netPayable;
	}
}
*/

/*
# Switch Statment (multi way decision construct)
[IMP:] Only work with Integer type (int,short,long) also with (char). 3.15 and compound condition (&&, ||) NOT ALLOWED.

switch (variable / expression)
	{
	case constant1:
		statements;
		break;
	case constant2:
		statements;
		break;
	default:
		statements;
	}
*/
/*
int main()
{
	// (Nested if statements) The nested else is not executed if the first if condition is true and the control goes out of the if block.
	char grade = 'A';

	if (grade == 'A') // more statement try to use {}
		cout << "Excellent";
	else if (grade == 'B')
		cout << "Very Good";
	else if (grade == 'C')
		cout << "Good";
	else if (grade == 'D')
		cout << "Poor";
	else if (grade == 'F')
		cout << "Fail";

	// char grade='C';
	// switch(grade)
	// {
	// 	case 'A':cout<<"Excellent"; break;
	// 	case 'B':cout<<"Very Good"; break;
	// 	case 'C':cout<<"Good"; break;
	// 	case 'D':cout<<"Poor"; break;
	// 	case 'F':cout<<"Fail"; break;
	// }

	char grade;
	cout << "Please enter the student grade: ";
	cin >> grade;

	switch (grade)
	{
	// Double cases, only one true
	case 'A':
	case 'a':
		cout << "Excellent";
		break;
	case 'B':
	case 'b':
		cout << "Very Good";
		break;
	case 'C':
	case 'c':
		cout << "Good";
		break;
	case 'D':
	case 'd':
		cout << "Poor";
		break;
	case 'F':
	case 'f':
		cout << "Fail";
		break;
	default: // Always provide default case in switch statements
		cout << "Please enter a grade from A,B,C,D or F";
	}
}
*/
/*
// $ Salary Deducation Program
int main()
{
	int salary; // int becasue need to perform in some condition in switch statement
	float deducation, netPayable;

	cout << "Please enter the salary: ";
	cin >> salary;

	// This is only for condition matching  [salary is int, that is allowed in switch]
	switch (salary / 10000) // if answer is 0 the salary is less than 10000, if answer is 1 then it is in range of 10000 to 19999. If the answer is greater than 1, it means the salary is equal to or more than 20000.
	{
	case 0: // 0 mean if the after condition value is 0
		deducation = 0;
		netPayable = salary;
		cout << "Net Payable (salary-deducation) = " << salary << " - " << deducation << " = " << netPayable;
		break;

	case 1: // If after condition value is 1
		deducation = 1000;
		netPayable = salary - deducation;
		cout << "Net Payable (salary-deducation) = " << salary << " - " << deducation << " = " << netPayable;
		break;

	default:
		deducation = salary * 7 / 100; // Deduct 7% of the salary
		netPayable = salary - deducation;
		cout << "Net Payable (salary-deducation) = " << salary << " - " << deducation << " = " << netPayable;
	}
}
*/