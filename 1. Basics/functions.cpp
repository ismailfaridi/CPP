#include <iostream>
using namespace std;

// return-value-type  function-name(argument-list)
// {
// 		declarations and statements
// }

/*
// Declaring and Defining functions
void greet() // void doesn't return a value
{
	cout << "Hello World!\n";
}

// int variable num is the function parameter(argument)
void printNum(int num) // void doesn't return a value
{
	cout << num << endl;
}

int add(int a, int b) // Int return a value
{
	return (a + b);
}

int main()
{
	greet(); // calling the function

	int n = 7;
	printNum(n); // n is passed to the function as argument. more separated by , and also add argument taking list in function.

	int sum = add(100, 78); // returned value stored in sum
	cout << "100 + 78 = " << sum;
}
*/

/*
// $ Function to calculate the square of a number
int square(int num) // return type is integer
{
	int result = 0; // (Local variable is declared and initialized)
	result = num * num;
	return result; // return (expression);
}

int main()
{
	int num = 0;
	int mainResult = 0;

	cout << "Please enter a number to calculate the square: ";
	cin >> num;

	mainResult = square(num); // Calling a function square(int num) [without Datatype]

	cout << "The square of " << num << " is " << mainResult;
}
*/

/*
// Declaration/Signature/Prototype of Function
int square(int);

int main()
{
	int result = 0, num = 0;

	cout << "Please enter the number to calculate the square: ";
	cin >> num;

	result = square(num);
	// *Valid Function calling Mechanism
	//	result = 10 + square(num);
	//	result = square(num + 10);  // 'num' value add to 10, and then result passes to a function 'square'. [2+10=12*12=144]

	cout << "The square of " << num << " is " << result;
}

// Function Definition (Actual function code)
int square(int num)
{
	return (num * num); // return (expression);
}
*/

/*
// $ Calculate the integer power of some number (x^n)
// Function Prototype
double RaiseToPow(double, int); // double RaiseToPow because real value

int main()
{
	double number;
	int power;

	cout << "Please enter the number: ";
	cin >> number;
	cout << "Please enter the integer power that you want this number raised to: ";
	cin >> power;

	// Calls the RaiseToPow function, passing the number and power as arguments, and displays the result.
	cout << number << " raise to power " << power << " is equal to " << RaiseToPow(number, power); // Call by value function + passing numbers to function
}

// *Local[number and power] (distinct from any variables with the same name in the calling program)
double RaiseToPow(double num, int pow) // Datatype (double, etc...) becuase return value
{
	double result = 1.0; // Real number initialize + Store result

	for (int startNum = 1; startNum <= pow; startNum++)
	{
		result *= num; // result = result * x
	}

	return result; // Passes control to the cout in main function
}
*/

/*
//	$ Modify the raise to power function so that it can handel Negative Power of x, zero and positive power of x.
double RaiseToPow(double, int); // double RaiseToPow because real value

int main()
{
	double number;
	int power;

	cout << "Please enter the number: ";
	cin >> number;
	cout << "Please enter the integer power that you want this number raised to: ";
	cin >> power;

	cout << number << " raise to power " << power << " is equal to " << RaiseToPow(number, power);
}

double RaiseToPow(double num, int pow)
{
	// 0 Power
	if (pow == 0)
	{
		return 1.0; // Any number raised to the power of 0 is 1
	}

	// Negative Power
	else if (pow < 0)
	{
		double result = 1.0;	  // result variable initialize to real number
		int positivePower = -pow; // Convert negative power to positive  (-3 enter, convert into +3)

		for (int i = 0; i < positivePower; i++)
		{
			result *= num; // result=result*num
		}

		return 1.0 / result; // Inverse the result for negative power (result 4 -> 1/4 = 0.25)
	}

	// Positive Power
	else
	{
		double result = 1.0;

		for (int i = 0; i < pow; i++)
		{
			result *= num; // result = result * num
		}

		return result;
	}
}
*/

/*
// $ Calculate the Area of a Ring
double circleArea(double);

int main()
{
	double rad1, rad2, ringArea;

	while (true) // This will always true and run infinite, and terminate only outer radius is greater than inner radius
	{
		cout << "Enter the the outer radius of ring: ";
		cin >> rad1;
		cout << "Enter the the inner radius of ring: ";
		cin >> rad2;

		if (rad1 > rad2)
			break; // Valid input break the loop
		else
			cout << "Error: Outer radius must be greater than the inner radius. Please try again" << endl;
	}

	//**outerCicle - innerCicle**  [One by one and then miuns] and then assign value to ringArea variable
	ringArea = circleArea(rad1) - circleArea(rad2);

	cout << "Area of the ring having inner radius " << rad2 << " and outer radius " << rad1 << " is " << ringArea;
	cout << "\n " << 3.1415926 * (5 * 4);
}

// Area of a circle --> pi*r^2
// This function will calulate first outer area of ring, and then inner area of ring
double circleArea(double radius)
{
	return (3.1415926 * radius * radius);
}
*/

/*
// $ Test a given number is even or not? Return true if even, otherwise fasle. (Even->2,4,6,8...  Odd->1,3,5,7,9...)
int isEven(int);

int main()
{
	int number;
	cout << "Enter a number: ";
	cin >> number;

	// 1(or non-zero)->True   0->False   [IMPORTANT]
	// So if 1 return if block execute. If 0 then this condition false and else block execute
	if (isEven(number)) // Calling and providing value to function
	{
		cout << "The number is even ";
	}
	else
	{
		cout << "The number is odd";
	}
}

int isEven(int num)
{
	if (2 * (num / 2) == num) // 2/2=1*2==2   [IMPORTANT]  (Integer Division Truncate)
	// If number is even due to condition then this below block execute that return 1. If number is not even then else execute and return 0.
	{
		return 1; // Even
	}
	else
	{
		return 0; // Odd
	}
}
*/

/*
# Recursive Function
A function that calls itself is known as a recursive function.

# Management Issues of Computer using Recurision
There are two issue inside a computer:
1. Memory overhead
2. Stack overhead
*/

/*
// Factorial of n = 1*2*3*...*n
// n!=(n)*(n-1)*(n-2)*.....*2*1
long factorial(long); // long for handelling overflow

int main()
{
	long n, result;

	cout << "Enter a non-negative number: ";
	cin >> n;

	result = factorial(n);
	cout << "Factorial of " << n << " = " << result;
	return 0;
}

long factorial(long n)
{
	if (n <= 1)
	{
		return 1;
	}
	else
	{
		return n * factorial(n - 1); // calling factorial function recursively, and making activation records on stack
	}
}
*/