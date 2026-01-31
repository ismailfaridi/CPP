#include <iostream>
using namespace std;

/*
# Loops (Repetition Structure)
1. While loop: While mean do it until the condition is true. It execute 0 or more time depending on the condition.
2. Do-While loop: It execute 1 or more time depending on the condition.
3. For loop: Often use to perform repetition task for a Known Number of repetitions. It execute 0 or more time depending on the condition.

while (Logical Expression) // logical or relational operator used
{
	statements;
}


do
{
	statements;
} while (condition);


for(initialization; termination; incrementing)
{
	statements;
}
*/

// -> While Loop
/*
int main()
{
	int number = 1;

	while (number <= 3)
	{
		cout << "Hello World\n";
		number = number + 1;
	}

	// $ Calculate the sum of first 1000 integer (1 + 2 + 3 + 4 + 5 + 6 + 7 + 8 + 9 + 10 = 55)
	int sum = 0;
	int num = 1; // starting value

	while (num <= 1000)
	{
		sum = sum + num;
		num = num + 1;
	}
	cout << "The sum of first 1000 integer starting from 1 is " << sum;
	// Overflow condition can also occur if we exceed the limit of int. (integer space--> 32 bits i.e. 4 bytes in most PCs)

	// Taking user input (intelligent program)
	int sum = 0;
	int num = 1;
	int UpperLimit;

	cout << "Please enter the upper limit for which you want the sum: ";
	cin >> UpperLimit;

	while (num <= UpperLimit)
	{
		sum = sum + num;
		num = num + 1;
	}
	cout << "The sum of " << UpperLimit << " is " << sum;
	// If you put 0 then sum is 0 that is correct, (1<=0)->is false so not executed

	// $ Calculuate sum of Even Numbers (2,4,6...)
	int sum = 0;
	int num = 1;
	int UpperLimit;

	cout << "Please enter the upper limit for which you want the sum: ";
	cin >> UpperLimit;

	while (num <= UpperLimit) // (e.g) upper limit-->5000
	{
		if ((num % 2) == 0) // 1%2=1, 2%1=0 (only even numbers)
		// same as: if ((2*(num/2))==num)
		// if 8 input 8/2=4, 4*2=8
		// if 9 input 9/2=4, 4*2=8 that is not equal to actual number. (Integer division always trauncate)
		{
			sum = sum + num;
		}
		num = num + 1; // indentation because loop
	}
	cout << "The sum of " << UpperLimit << " is " << sum;
}
*/

/*
// $ Calculate the sum of even and odd integers separately for a given upper limit using only one loop structure
int main()
{
	int upperlimit;
	int number = 1;
	// You need to initialize both below variables in order to execute
	int EvenSum = 0;
	int OddSum = 0;

	cout << "Please enter an upper limit for which you want to sum: ";
	cin >> upperlimit;

	while (number <= upperlimit)
	{
		if (2 * (number % 2) == 0)
		// if (number % 2 == 0) // equivalent
		{
			EvenSum = EvenSum + number;
		}
		else
		{
			OddSum = OddSum + number;
		}

		number = number + 1;
	}

	cout << "The sum of even integers up to " << upperlimit << " is " << EvenSum << endl;
	cout << "The sum of odd integers up to " << upperlimit << " is " << OddSum;
}
*/

/*
// $ Calculate the sum of Odd integers for a given UpperLimit (1,3,5,7...)
int main()
{
	int sum = 0, number = 1, UpperLimit;

	cout << "Please enter an upper limit for which you want to sum: ";
	cin >> UpperLimit;

	while (number <= UpperLimit)
	{
		if (!(number % 2) == 0)
		// 	if(number % 2 == 1)
		{
			sum = sum + number;
		}
		number = number + 1;
	}
	cout << "The sum of " << UpperLimit << " is " << sum;
}
*/

/*
$ Find Factorial of given number
	5!=5*4*3*2*1
	N(N-1)(N-2).....3,2,1
	0!=1, 1!=1
	Factorial of -ve integer is not defined
*/
/*
int main()
{
	int factorial = 1;
	int number = 1;

	cout << "Please enter a number: ";
	cin >> number;

	while (number > 1)
	{
		factorial = factorial * number; // program multiplication result store in factorial variable
		number = number - 1;
	}
	cout << "The factorial is " << factorial;
}
*/

// -> Do-While Loop
/*
int main()
{
	// $ Guess the character from a-z in max 5 tries
	int TryNum = 1;
	char c; // declaring character variable name c

	do
	{
		cout << "Enter a character from a-z: ";
		cin >> c; // Taking input

		if (c == 'z') // comparing character to our character 'z'
		{
			cout << "Congratulations, Your guess is correct";
			TryNum = 6; // If condition matches then assign 6 to TryNum, so the loop is terminated
			// break; [We can also use (break;) TO EXIT THE MOST INNER LOOP]
		}
		else
		{
			TryNum = TryNum + 1;
		}
	} while (TryNum <= 5);

	// Elegant Method to exit the loop
	int TryNum = 1;
	char c;

	do
	{
		cout << "Enter a character from a-z: ";
		cin >> c;

		if (c == 'z')
		{
			cout << "Congratulations, Your guess is correct";
		}
		else
		{
			TryNum = TryNum + 1;
		}
	}
	// TryNum is less than 5 && input value is (not equal to !=) 'z'. [IMPORTANT]  ! OR !=
	while (TryNum <= 5 && c != 'z'); // compound condition
}
*/

// -> For Loop
/*
int main()
{
	// $ Printing 2 Table
	int counter;
	for (counter = 1; counter <= 10; counter = counter + 1)
	{
		cout << "2 X " << counter << " = " << 2 * counter << "\n";
	}

	// Intelligent program
	int count, number, maxMultiplier;

	cout << "Please enter the number for which you want a table: ";
	cin >> number;
	cout << "Please enter the multiplier up to which you want a table: ";
	cin >> maxMultiplier;

	for (count = 1; count <= maxMultiplier; count = count + 1) // Conditions check properly [VERY IMPORTANT]
	{
		cout << number << " X " << count << " = " << number * count << endl;
	}
}
*/

/*
// $ Calculate sum of squares of integers from 1 to n.
int main()
{
	int i, number;
	int sum = 0;

	cout << "Please enter a positive number for sum of squares: ";
	cin >> number;

	for (i = 1; i <= number; i++)
	{
		sum += i * i; // sum=sum+(i*i);
		// 1, 5, 14, 30, 55,.....(userinput)
	}
	cout << "The sum of the first " << number << " squares is " << sum;
}
*/