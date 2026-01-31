#include <iostream>
using namespace std;

/*
# Array
- Array index start from 0 in C/C++.
- When we declare an array, name of the array has the address of the memory location from where the array starts.

	data_type array_name[size]; // Array Declaration
*/

/*
int main()
{
	// Fixed-Size Array
	int age1[10]; // It occupy 40 bytes (1 int = 4 bytes)
	int i, age2[10];
	int length[10], height[10];

	// Initialization
	int num1[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
	int num2[10] = {0};						  // All the elements of the array are initialized to 0
	int num3[] = {0, 0, 0, 0, 0, 0, 0, 0, 0}; // Compiler make 10 integers array and initialize all with 0.

	int i, num4[10]; // Initialization through loop (better choice)
	for (i = 0; i < 10; i++)
	{
		num4[i] = i;
	}
	// [NOTE]: Array index start from 0
	// We access array element by element, not whole at a time.

	// $ Average age calculate
	int totalAge = 0;
	int size = 5; // Just change this value all will be changed
	int age[size];

	for (int i = 0; i < size; i++)
	{
		cout << "Please enter the age of students: ";
		cin >> age[i];
	}

	for (int i = 0; i < size; i++)
	{
		totalAge += age[i];
	}

	cout << "Average Age is " << totalAge / size; // Average=sum of all values / number of values

	// $ Storing positive integer from user and stop when user enter -1
	int num[100];
	int input;
	int count = 0; // Storing input count

	do
	{
		cout << "Please enter the number (-1 to end input): ";
		cin >> input;

		if (input != -1)
		{
			num[count] = input; // Storing input to array, with index start from 0 that is count variable.
		}

		count++; // Increment the count

	} while (input != -1 && count < 100);

	cout << "The total number of positive integers entered by users is " << count - 1; // i-1 -->last input not count
}
*/

/*
// # Copying Arrays
// - Data Type should be same
// - Size should be same
int main()
{
	int a[10];
	int b[10];

	//	b[0]=a[0];
	//	b[1]=a[1];
	for (int i = 0; i < 10; i++)
	{
		b[i] = a[i];
	}

	// $ Calculates the sum of squares of number stored in an array
	int a[10];
	int i = 0;
	int sumOfSquares = 0;

	for (i = 0; i < 10; i++)
	{
		cout << "Please enter the ten numbers one by one: ";
		cin >> a[i]; // Storing number in array
	}

	for (i = 0; i < 10; i++)
	{
		sumOfSquares += (a[i] * a[i]);
	}

	cout << "The sum of squares is " << sumOfSquares;
}
*/

/*
// # Linear Search
// Finding a specific number in the list of numbers in arrays.
int main()
{

	int num, i, found = 0, a[100];

	// Initializing the array
	for (i = 0; i < 100; i++)
	{
		a[i] = i; // a[0]=0
	}

	cout << "Please enter a positive integer: ";
	cin >> num;
	cout << "I is " << i << endl;
	for (i = 0; i < 100; i++) // here again i change to 0
	{
		if (num == a[i])
		{
			found = 1;
			break; // [IMPORTANT] break statement terminate the inner-most loop, also if
		}
	}

	if (found == 1)
	{
		cout << "We found the integer at index " << i; // i correct vlaue print because of break; exist the loop without increment of i
	}
	else
	{
		cout << "The number was not found";
	}
}
*/

// # Character Array (store words and sentences)
// - Null character (\0) is the one C uses to determine where the populated area close. (ASCII Code of null character is all 0's).
// - Declare its size larger than the required one. Normally 1 more to store Null character.
/*
int main()
{
	// Declaration
	char name[100]; // *Declare its size larger than the required one. Normally 1 more to store Null character.

	// Initialization
	char name1[5] = {'a', 'b', 'c', '1', '\0'}; // *Must add null character explicity in this syntax
	char name2[100] = "ismail786"; // *Compiler auto add null character, we don't need to add in this syntax
	char name3[] = "Hello World";  // better way (memory of 12 character is allocated)

	return 0;
}
*/

/*
int main()
{
	// Full name printed
	char name1[100] = "Ismail Faridi";
	cout << name1 << endl;

	// (AFTER SPACE NO PRINT BELOW)
	// Reading a string from user
	char name[100];
	cout << "\nPlease enter your name: ";
	cin >> name; // Array on the RHS of cin instead of simple variable (cin take only before the space string)
	cout << name;

	// ---------------
	fflush(stdin); // clear input buffer

	// Using loop to display the string (one-by-one) [Garbage data issue]
	char n[100];
	cout << "\nPlease enter your name: ";
	cin >> n;

	for (int i = 0; i < 100; i++)
	{
		cout << n[i]; // [IMPORTANT] Random garbage value also printed
	}

	fflush(stdin);

	// Solution of Garbage data
	char n1[100];
	cout << "\nPlease enter your name: ";
	cin >> n1;

	for (int i = 0; i < 100; i++)
	{
		if (n1[i] == '\0') // \0 is Null character
		{
			break; // break the for loop
		}

		cout << n1[i]; // [IMPORTANT] Random garbage value also printed
	}

	cout << "\n";

	// (Solution) of Garbage data using while loop
	char arr[100] = "Nauman Faridi";
	int i = 0;

	// This will terminate after they found Null character
	while (arr[i] != '\0')
	{
		cout << arr[i];
		i++;
	}

	return 0;
}
*/

/*
# Arrays Comparison
- We can use character-by-character manipulation of the array to compare the character of two arrays of the same size.
- Two arrays can be equal only:
	- First there sizes are equal.
	- Afterwards, we compare the values of the two arrays with one to one correspondence.
[NOTE] A,a  are different in C.
*/
/*
#include <string.h> // strcmp()
int main()
{
	// integer arrays
	int num1[100] = {1, 2, 3}, num2[100] = {1, 2, 3}; // Initalization of array is important to run program perfectly
	int equal = 0;									  // Flag set to 0

	for (int i = 0; i < 100; i++)
	{
		if (num1[i] != num2[i]) // If not equal then this block execute
		{
			equal = 1;
			break;
		}
	}

	if (equal == 1)
		cout << "Integer arrays are not equal\n";
	else
		cout << "Integer arrays are equal\n";

	//	SAME applies to Character arrays. The comparison of two strings is so common in programming that C has a function in its library to manipulate it.
	char str1[] = {"Ismail Faridi"};
	char str2[] = {"Ismail Faridi"};
	int flag = 1;

	// for (int i = 0; i < 100; i++)
	// {
	// 	if (num1[i] != num2[i])
	// 	{
	// 		flag = 0;
	// 		break;
	// 	}
	// }

	// if (flag)
	// 	cout << "Character arrays are equal\n";
	// else
	// 	cout << "Character arrays are not equal\n";

	// Compare using built-in function strcmp()
	// strcmp() return 0 if strings are equal, return >0 if the first non-matching character in str1 is greater (in ASCII) than that of str2, return 0< f the first non-matching character in str1 is lower (in ASCII) than that of str2.

	int result = strcmp(str1, str2);

	if (result == 0)
		printf("The strings are equal.\n");
	else if (result < 0)
		printf("str1 is less than str2.\n");
	else
		printf("str1 is greater than str2.\n");

	return 0;
}
*/

/*
// $ Takes 2 arrays of 5 integer from user and displays them and after comparing them and display the result
int main()
{
	int num1[5], num2[5];
	int i, equals = 0;

	// Input
	cout << "Please enter five integer for first array: ";
	for (i = 0; i < 5; i++)
	{
		cin >> num1[i];
	}

	cout << "Please enter five integer for second array: ";
	for (i = 0; i < 5; i++)
	{
		cin >> num2[i];
	}

	// Displaying the elements of two arrays
	cout << "The values of the first arrays are: ";
	for (i = 0; i < 5; i++)
	{
		cout << "\t" << num1[i]; // Tab character
	}

	cout << "\nThe values of the second arrays are: ";
	for (i = 0; i < 5; i++)
	{
		cout << "\t" << num2[i]; // Tab character
	}

	// Compare two arrays
	for (i = 0; i < 5; i++)
	{
		if (num1[i] != num2[i]) // If not equal then this will execute
		{
			cout << "\nThe arrays are not equal";
			equals = 0; // set the flag to false
			break;
		}

		// if arrays are equal loop will execute and equals value is same 1
		equals = 1; // set flag to true
	}

	if (equals) // True if equals value is 1
		cout << "\nBoth arrays are equal";

	return 0;
}
*/

/*
// $ Input your name and display it in reverse order
int main()
{
	char name[100];
	cout << "Please enter your name: ";
	cin >> name; // before spaces string added to the array

	// Storing length of array
	int length = 0;
	while (name[length] != '\0') // terminate when they found null character in array
	{
		length++;
	}
	// cout << "Length = " << length << endl;

	cout << "Reversed name is: ";
	// Initialization part is executed only once, so :)
	for (int i = length - 1; i >= 0; i--) // 5-1 = 4,3,2,1,0
	{
		cout << name[i];
	}

	return 0;
}
*/

/*
// # Sorting (more discussion in Algorithm courses)
// - Brute-Force Technique
// - Swapping Two Numbers
int main()
{
	int num[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	int x; // for storing integer (third party for swapping)

	x = num[0];
	num[0] = num[9];
	num[9] = x;

	cout << num[0] << endl;
	cout << num[9] << endl;
	// The sorting of array in this way is a brute force and a very tedious work.
}
*/

/*
# Searching (same applies for searching algorithm)
- **Linear search** for specific number, and we need to compare out with all numbers. [already discussed]
- We can do this better and efficient using the **Binary Search Algorithm**
	- "Divide and conquer" strategy.
	- This algorithm is applies only to sorted Arrays in ascending or descending order.
	- In binary search, each iteration reduces the search by a factor of *Two*.
		- 2^n  n-->maximum number of iteration required
		- If there are 1000 elements (i.e. 2^10, actually it will 1024), the number of iteration would not be more than 10.
*/

/*
# Function and Arrays
- Default calling mechanism is Call-By-Reference.
- When we talk about single element like x[3], it is treated as simple variable. So if we pass a single element of an array to a function like fn(x[3]);, it just like a simple variable whose copy is passed to the function as it is **call by value**.
- When we declare an array, name of the array has the address of the memory location from
  where the array starts. In other words, it is the address of the first element of the array.
  (Passing the name of the array to a function means the passing address of the array)
*/
/*
void swap(char[], int); // bracket are necessary to distiguish between char and array of type char
void CBV(char);

int main()
{
	char name[7] = "ISMAIL";

	swap(name, 7); // [Call by Reference]
	// swap(name[3]);	 // [IMPORTANT] Call by Value, because single variable is passing not memory location.

	// This will prove the the default calling mechanism of calling Function by Array is Call-By-Reference
	cout << "After main() 0 position is " << name[0] << endl;
	cout << "After main() 5 position is " << name[5] << endl;

	CBV(name[0]); // passing single element to function. so this is [Call by Value]
	cout << "Call-by-value proof: " << name[0] << endl; // not changed!

	return 0;
}

// Call by Reference Proved for Arrays of Function calling (we don't need &, * operator)
void swap(char name[], int arraySize) // local
{
	int x;
	x = name[0];
	name[0] = name[5];
	name[5] = x;
}

// void CBV(char arr[]) Error: bez it is treated as variable instead of array
void CBV(char arrVar)
{
	// arr[0] = 'z';
	arrVar = 'z';
}
*/

/*
// $ Passing array to function to print in reverse order (call-by-value)
// Function declaration
void reverse(char[], int); // char[] bracket are necessary to distinguish b/w char and array

int main()
{
	char name[7] = "ISMAIL";
	reverse(name, 7); // Function call, and passing array name & size of array
}

// Function definition
void reverse(char character[], int arraySize) // character & arraySize are Local
{
	// Storing length
	int length = 0;
	while (character[length] != '\0')
	{
		length++;
	}

	// Printing in reverse order
	for (int i = length - 1; i >= 0; i--)
	{
		cout << character[i];
	}
}
*/

/*
// $ Array passing to function for population of values and printing in main (Call-by-Reference)
void getValue(int[], int);

int main()
{
	int num[10];
	getValue(num, 10); // passing Name and Size of Array  [telling function 2 things about the array]

	// Printing values
	for (int i = 0; i < 10; i++)
	{
		cout << "num[" << i << "] = " << num[i] << endl;
	}
}

void getValue(int num[], int arraySize)
{
	// Populating array
	for (int i = 0; i < arraySize; i++)
	{
		num[i] = i;
	}
}
*/

/*
# Multidimensional Arrays
Basically Matrix

Declaration ([Rows] [Columns]):
	int num[2][3];	   // 2-dimensional array
	int num1[2][3][4]; // 3-dimensional array  (for more dimension simply put more [])
*/
/*
int main()
{
	int maxRows = 2, maxCols = 3;
	int row, col;
	int matrix[2][3];

	// Nested loop for 2-dimensional array
	// [WORKING] 1st row (position 0) will fill with cols value and then for 2nd row (position 1)
	for (row = 0; row < maxRows; row++) // Execute for 0 row (1 times), and then for row 1
	{
		// It fill's all the column of the row
		for (col = 0; col < maxCols; col++) // Fill with all the value of row 0 (one-by-one), then for 2nd
		{
			cout << "Please enter value for position [" << row << "," << col << "] ";
			cin >> matrix[row][col];
		}
	}

	// Display the value of matrix
	cout << "The values entered for the matirx are:" << endl;
	for (row = 0; row < maxRows; row++) // handle rows
	{
		for (col = 0; col < maxCols; col++) // handle columns
		{
			//[IMPORTANT] Providing index of row and col  ->> 0,1  0,2  0,3  1,0  1,1  1,2
			cout << "\t" << matrix[row][col];
		}
		cout << endl; // new line for next row
	}
}
*/

/*
// $ Two-Dimensional array matrix implement using 1-Dimensional array matrix
int main()
{
	// Getting value of array size
	int size;
	cout << "Enter the size of array: "; // if input 9
	cin >> size;

	int input[size]; // Assigning array size value to array

	// User putting values in array
	cout << "Now fill the array with " << size << " Numbers: " << endl;
	for (int i = 0; i < size; i++)
	{
		cin >> input[i];
	}

	// Displaying
	for (int j = 0; j < size; j++)
	{
		cout << "\t" << input[j];

		if ((j + 1) % 4 == 0) // 4%4=0  8%4==0  12%4=0  16%4=0
		{
			cout << endl;
		}
	}
}
*/

// # Array Manipulation
/*
// $ Program to reverse two-dimensional array row and column wise [IMPORTANT]
int main()
{
	// Process 2-dimensional array
	// 3x3 2-dimensional array

	const int maxRows = 3;
	const int maxCols = 3;
	int row, col;

	int num[maxRows][maxCols];

	// Input
	for (row = 0; row < maxRows; row++)
	{
		for (col = 0; col < maxCols; col++)
		{
			cout << "Please enter [" << row << "," << col << "] elements: ";
			cin >> num[row][col];
		}
	}

	// Display the matrix for confirmation
	cout << "Original matrix is:" << endl;
	for (row = 0; row < maxRows; row++) // manage rows
	{
		for (col = 0; col < maxCols; col++) // manage columns
		{
			cout << num[row][col] << '\t';
		}

		cout << '\n'; // For next row
	}

	// Reverse Row Output
	cout << "Reverse matrix Row wise is:" << endl;
	for (row = maxRows - 1; row >= 0; row--) // row=>2,1,0
	{
		for (col = 0; col < maxCols; col++) // This will not change columns data matrix
		{
			cout << num[row][col] << '\t';
		}

		cout << '\n'; // For next row
	}

	// Reverse column Output
	cout << "Reverse matrix Column wise is:" << endl;
	for (row = 0; row < maxRows; row++)
	{
		for (col = maxCols - 1; col >= 0; col--) // col=>2,1,0
		{
			cout << num[row][col] << "\t";
		}

		cout << '\n'; // For next row
	}
}
*/

/*
// $ Program to input array element and display original and flipped rows matrix
// Global Variable
const int maxRows = 3;
const int maxCols = 3;

// Prototype
void readMatrix(int arr[][maxCols]);
void displayMatrix(int a[][maxCols]);
void displayFlippedMatrix(int a[][maxCols]);

int main(void)
{
	int a[maxRows][maxCols];

	// Read matrix elements
	readMatrix(a); // Calling function with passing array name

	// Display original matrix
	cout << "\nThe original matrix is: " << endl;
	displayMatrix(a); // Calling function with passing array name

	// Display flipped matrix
	cout << "\nThe flipped matrix is: " << endl;
	displayFlippedMatrix(a); // Calling function with passing array name
}

void readMatrix(int arr[][maxCols])
{
	int row, col;

	for (row = 0; row < maxRows; row++)
	{
		for (col = 0; col < maxCols; col++)
		{
			cout << "\nEnter " << row << ", " << col << " element: ";
			cin >> arr[row][col];
		}
		cout << endl;
	}
}

void displayMatrix(int a[][maxCols])
{
	int row, col;

	for (row = 0; row < maxRows; row++)
	{
		for (col = 0; col < maxCols; col++)
		{
			cout << a[row][col] << '\t';
		}
		cout << endl;
	}
}

// Flip the rows
void displayFlippedMatrix(int a[][maxCols])
{
	int row, col;

	for (row = maxRows - 1; row >= 0; row--) // row=2,1,0
	{
		for (col = 0; col < maxCols; col++)
		{
			cout << a[row][col] << '\t';
		}
		cout << endl;
	}
}
*/

// $ Transpose of Orginal Matrix Algorithm [IMPORTANT]
int main()
{
	const int size = 3;
	int arr[size][size] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

	// Transposing original matrix
	for (int i = 0; i < size; i++)
	{
		for (int j = i + 1; j < size; j++)
		{
			// Swap elements diagonally

			// Iteration 1: arr[0][1] (2) with arr[1][0] (4)
			// Iteration 2: arr[0][2] (3) with arr[2][0] (7)
			// Iteration 3: arr[1][2] (6) with arr[2][1] (8)

			// 1 2 3	1 4 3	1 4 7	1 4 7
			// 4 5 6	2 5 6	2 5 6	2 5 8
			// 7 8 9	7 8 9	3 8 9	3 6 9
			int temp = arr[i][j];
			arr[i][j] = arr[j][i];
			arr[j][i] = temp;
		}
	}
}