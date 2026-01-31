#include <iostream>
using namespace std;

/*
# Pointers
Pointers is a whole number, sufficient enough to hold any memory address of the computer. Pointers have no specific data type.

Pointers work by pointing to a particular datatype. We have:
- Pointer to an integer
- pointer to a double
- pointer to a character, and so on...
	DataType *name;
Data type is the type of the data to which the pointer (name) points.
Reading the statment right to left (easiest way to understand pointer declaration line)
*/

/*
int main()
{
	// Declaration of Pointers
	int *myptr; // myptr is pointer to an integer (int)
	double *x;	// x is a pointer to a data of type double
	char *c;	// c is a pointer to a data of type character

	int *ptr1, *ptr2, *ptr3;
	int *ptr4, x;		 // x is ordinary variable
	int *ptr5, y, a[10]; // only one pointer here

	// Initialization of Pointers
	int y = 10, *ptr;

	// Initialize
	ptr = &y;	// Stored the memory address of y
	ptr = NULL; // NULL pointer which points to nothing (NULL is a global variable declared in many header file)
	ptr = 0;	// Pointer points to nothing at the moment (0 is not consider as valid address for a memory location)
	// Also, LHS to assign a value, and RHS for part of expression

	int *ptr;
	int i;
	i = 10;

	ptr = &i; // assigning memory address of i to pointer ptr. (&) Address Operator

	// (*) Dereferencing Operator (To get the value stored at memory address)
	cout << *ptr << endl; // *ptr Read as: "The Value of whatever ptr points to"

	int z = *ptr; // z has the value of whatever ptr points to
	cout << z << endl;

	// # Arithmetic operation with pointer value
	// *ptr gives the value stored at memory adress where the pointer ptr points to
	z = *ptr + 2; // 12
	z = *ptr - 2; // 8
	z = *ptr * 2; // 20
}
*/

/*
# Functions with Pointers
- When we pass array to function it's pass-by-reference.
- When we pass element of array it's pass-by-value.

- In C/C++ default mechanism of function call is call-by-value.
- Major use of *pointers* is to simulate *Call-by-reference* while using it with function calls.
*/
/*
void function(int *num) // *num indicate receiving variable is a pointer to a memory address
{
	cout << "Please enter a new number for pointer: ";
	cin >> *num; // Enter value stored at the memory address where the pointer num is pointing to

	cout << "In function() value of x is " << *num << endl;		 // Print value
	cout << "In function() address of x is " << num << endl;	 // Print address of x, because address is in num pointer
	cout << "In function() address of &num is " << &num << endl; // Print the memory address of variable num

	// *num -> means the value of whatever num points to
	// &num -> means the address of the variable num
}

int main()
{
	int x = 10;
	cout << "Previous value of x is " << x << endl;
	function(&x); // Address of variable x is passed to the function

	cout << "In main() NEW value of x is " << x << endl; // Number is changed
	cout << "In main() address of x is " << &x << endl;	 // Print address of x

	return 0;
}
*/

/*
// # const with Pointers
// When we want to pass the arguments to a function by reference without changing the values stored at that address. Then we use this declaration.
void function(const int *myptr) // inform the function that receiving value is a constant integer
{
	// statements
}

int main()
{
	int x = 30;

	// Pass the addresses for efficiency while not affecting the values at that addresses

	// *Variable becomes constant and no other value can assign it to later.
	int *const myptr = &x; // myptr is a constant pointer to an integer

	// *Value of pointer myptr can be changed(diff memory location), but the value stored at that location cannot be changed.
	const int *myptr = &x; // myptr is a pointer to a constant integer

	int x = 10, y = 20;
	const int *myptr = &x;  // OK: myptr points to x
	*myptr = 15;            // ❌ Error: Cannot modify the value through myptr
	myptr = &y;             // ✅ OK: Can change the pointer itself

	int x = 10, y = 20;
	int *const myptr = &x;  // OK: myptr is initialized with x's address
	*myptr = 15;            // ✅ OK: Can modify the value at x through myptr
	myptr = &y;             // ❌ Error: Cannot change the pointer itself

	const int *const myptr = &x; // myptr cannot point to another address. The value at myptr cannot be changed.
}
*/

/*
# Pointers and Arrays
- Name of the array is a constant pointer, which contains the memory address of the first element of the array.
- When pointer is incremented, it actually jumps the number of memory spaces according to the data type that it points to.
*/
/*
int main()
{
	int x[10];
	int *xptr;
	xptr = x;	  // assigning address of first element of array to pointer xptr
	xptr = &x[0]; // equivalent [IMPORTANT]

	// # Pointer Expression and Arithmetic
	int y[10] = {5, 10, 15, 20, 25, 30, 35, 40, 45, 50};
	int *yptr;
	yptr = y;

	cout << "4th element of array using index is " << y[3] << endl;
	cout << "4th element of array using Pointer is " << *(yptr + 3) << endl; // first increment then derefrencce

	// yptr->5
	yptr++;											   // incremented by 4 bytes (1000 + 1 * 4)  [first increment]
	cout << "Incremeted pointer is " << *yptr << endl; // 10

	// ~Print the memory address of a pointer and its incremented address
	int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	int *ptr;

	ptr = arr;
	// ptr = &arr[0]; // equivalent [IMPORTANT]

	// Printing Address (Hexadecimal)
	cout << "The memory address of ptr = " << ptr << endl;
	ptr++; // (1000 + 1 * 4)
	cout << "The memory address after incrementing of ptr = " << ptr << endl;

	// ~Different ways to access array elements
	int arr1[10] = {5, 10, 15, 20, 25, 30, 35, 40, 45, 50};
	int *ptr1;
	ptr1 = &arr1[0];

	// Result 30
	cout << "Accessing 6th element of array as arr[5] = " << arr1[5] << endl;
	cout << "Accessing 6th element of array as *(ptr+5) = " << *(ptr1 + 5) << endl; // Incremented first by 5 (Parenthesis are must here). Dereference pointer gives the value at that address.
	cout << "Accessing 6th element of array as ptr[5] = " << ptr1[5] << endl;		// As ptr is a pointer to an integer, so it can be used as array name.

	// ~Steps through an entire array using pointer
	int arr2[10] = {5, 10, 15, 20, 25, 30, 35, 40, 45, 50};
	int *ptr2 = arr2;

	for (int i = 0; i < 10; i++)
	{
		cout << "The value of the element at position " << i << " is " << *ptr2 << endl;
		ptr2++; // We need this for increment pointer
	}

	return 0;
}
*/

/*
# Pointer Arithmetic (Addition, Subtraction{distance b/w two elements}, Increment/Decrement)
- When a pointer is used to hold the memory address of a simple variable (int x=3), do not increment or decrement the pointer. When a pointer is used to hold the address of an array (int x[]), it makes scense to increment or decrement the pointer.
- We can subtract pointer but not add.
*/

/*
// Increment
int main()
{
	int x = 10;
	int *ptr = &x;

	cout << "The address ptr points to = " << ptr << endl;
	cout << "The address of &x is = " << &x << endl;
	cout << "The content *ptr points to = " << *ptr << endl << endl;

	// ptr++; // 4 bytes after in memory

	// (LOGIC) ptr and x is pointing to same memory location, the content at that location become 11.
	// Increment the value of variable and changed that. "Increment whatever ptr points to" #Increment the value by just 1. Same increment for Variable and Array.

	(*ptr)++;													   // increment the current value
	cout << "After increment, the content are = " << *ptr << endl; // 11
	cout << "The value of x is = " << x << endl << endl; // 11  [x values is changed]

	cout << "In cout (*ptr)++ = " << (*ptr)++ << endl; // This will print first and then increment the value permanent
	cout << "changed " << *ptr << endl;
	cout << "The value of x is = " << x << endl << endl; // changed

	*ptr += 3; // Permanent increment by 3
	cout << "Increment by 3 = " << *ptr << endl;
	cout << "The value of x is = " << x << endl << endl;

	// This expression has no assignment, so the x value not change
	cout << "*ptr + 3 = " << *ptr + 3 << endl;
	cout << "*ptr = " << *ptr << endl;
	cout << "The value of x is = " << x << endl << endl;

	// ~Checking permanent incremented for arrays
	int x1[5] = {5, 786, 15, 20, 25};
	int *pptr = x1;

	*pptr += 3;						  // permanent increment the value
	cout << *pptr << endl;			  // 8
	cout << "x1 = " << x1[0] << endl; // 8

	(*pptr)++;						  // permanent increment the value
	cout << *pptr << endl;			  // 9
	cout << "x1 = " << x1[0] << endl; // 9

	// First return the value and then increment
	cout << (*pptr)++ << endl;		  // 9
	cout << *pptr << endl;			  // 10
	cout << "x1 = " << x1[0] << endl; // 10

	// ~Same goes for other datatypes
	float x3[5] = {1, 2, 3, 4, 5};
	float *ptr3 = x3;

	cout << ptr3 << endl;
	ptr3++;
	cout << ptr3 << endl;
	// In my machine float occupy 4 bytes (Write a program in that machine to check size of datatype)

	return 0;
}
*/

/*
// Decrement
int main()
{
	int x[10] = {5, 10, 15, 20, 25, 30, 35, 40, 45, 50};
	int *ptr = &x[7]; // 40

	// Point to 4 bytes Back element in the memory
	ptr--;				  // Move Backward Permanent
	cout << *ptr << endl; // 35

	cout << "The value of x[6] is " << x[6] << endl; // 35

	*ptr -= 2; // Permanent Decremented by number 2
	cout << *ptr << endl;
	cout << "The value of x[6] is " << x[6] << endl; // 33

	(*ptr)--; // Permanent Decrement or changed the Value by 1
	cout << *ptr << endl;
	cout << "The value of x[6] is " << x[6] << endl; // 32

	cout << "Decrement " << (*ptr)-- << endl;	  // 32 [Return first, and then Permanent Decrement value by 1]
	cout << *ptr << endl;						  // 31
	cout << "The value of x[6] is " << x[6] << endl; // 31

	return 0;
}
*/

/*
// Pointer Addition & Subtraction
// - We can subtract (Distance b/w two elements) two pointers but can't add.
int main()
{
	int x = 10, y = 20, d;
	int *ptr1 = &x, *ptr2 = &y;
	// ptr1 + ptr2;	 // ERROR: We cannot add two pointers!
	// We can do this
	ptr1 = ptr1 + 1;
	ptr1++;

	// We can subtract the pointers! (Distance b/w Two Elements)
	int a[10] = {5, 10, 15, 20, 25, 30, 35, 40, 45, 50};

	int *p1 = &a[0];
	int *p2 = &a[3];

	cout << "Difference = " << p2 - p1; // Distance b/w two elements

	return 0;
}
*/

/*
# Pointer Comparison
- Pointer can be used in conditional statements as usual variables.
- All comparison operators can be used with pointers (>, >=, <, <=, ==, !=)
- Whenever we are using the (*) dereference pointer, all normal arithmetic and manipulation is valid. Whenever we are using pointers themselves, then certain type of operations are allowed and restrictions on other.
*/
/*
int main()
{
	int x, y, *xptr, *yptr;

	cout << "Please enter the value of x = ";
	cin >> x;
	cout << "Please enter the value of y = ";
	cin >> y;

	xptr = &x;
	yptr = &y;

	if (*xptr > *yptr) // Value are compared using dereference operator
	{
		cout << "x is greater than y";
	}
	else
	{
		cout << "y is greater than x";
	}

	return 0;
}
*/

// # Pointer, String, and Arrays
/*
int main()
{
	char name[20];

	// char name[20] = "Amir"; // short hand (compiler appends null character at the end of the string automatically)
	name[0] = 'A';
	name[1] = 'm';
	name[2] = 'i';
	name[3] = 'r';
	name[4] = '\0'; // Initalization of array not complete we need to add (NULL Character) must

	cout << name << endl;

	// ~[IMPORTANT]
	char myName[] = "Ismail"; // myName array is a constant pointer and can not be assigned any other value
	// We can achieve the same thing with pointer as:
	char *myNamePtr = "Faridi"; // myNamePtr is a pointer to string "Amir". Which can always be changed to point to some other string

	// Hence, the array name can be used as pointer but only as constant ones.

	cout << myName << endl;		// Ismail
	cout << *myNamePtr << endl; // F
	cout << myNamePtr << endl;	// Faridi

	// myName++;	 // We can't increment array name because it is constant
	myNamePtr++; // We can do this bez its a pointer (datatype of pointer determine incrementing size)

	// ~Print the memory address of a pointer and its incremented address
	int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // arr is the address of the 1st element of array
	int *ptr;									   // ptr is a pointer to integer

	ptr = arr; // Assigning the start of array address to pointer
	// ptr = &arr[0]; // Equivalent (giving same result)

	cout << "*ptr = " << *ptr << endl;						 // give us value
	cout << "&ptr = " << &ptr << endl;						 // give us address of pointer
	cout << "\nThe memory address of ptr = " << ptr << endl; // address stored by pointer
	ptr++;													 // increment by 4 (int)
	cout << "The memory address of incremented ptr = " << ptr << endl;

	//
	int y = 10;
	int *yptr = &y;

	cout << "\nyptr = " << yptr << endl;
	cout << "*yptr = " << *yptr << endl;

	(*yptr)++; // "Increment whatever yptr points to" by 1 permanent
	cout << "Incremented by 1 (*yptr)++ = " << *yptr << endl;
	cout << "Now y value is = " << y << endl;

	y = *yptr + 3; // This is an Expression. Increment the value by 3 permanent
	cout << "y is incremented y=*yptr+3 = " << *yptr << endl;
	cout << "Now y value is = " << y << endl;

	*yptr += 3; // increment by 3 permanent
	cout << "*yptr += 3 = " << *yptr << endl;

	// *yptr += 3; // y value incremented
	// yptr += 3;	// Pointer value incremented

	// yptr = &y;
	// yptr++; // [ERROR] Pointing to a memory area that is not part of orginal program ):
	// Modern computers are protect but you can use pointer to distroy computers.

	// also same for subtraction...

	// ~We can point the pointer ptr to different thing at different time in program
	int x[5] = {1, 2, 3, 4, 5};
	int y[5] = {6, 7, 8, 9, 10};
	int *ptr;

	ptr = x;
	cout << ptr[2] << endl;
	ptr = y;
	cout << ptr[2] << endl;

	return 0;
}
*/

/*
// ~Different ways to access array elements
int main()
{

	int arr[10] = {1, 2, 3, 4, 5, 786, 7, 8, 9, 10};
	int *ptr = arr;

	cout << "Accessing 6th element of array as arr[5] = " << arr[5] << endl;
	cout << "Accessing 6th element of array as ptr[5] = " << ptr[5] << endl;
	cout << "Accessing 6th element of array as *(ptr+5) = " << *(ptr + 5) << endl; // *(ptr+5*4)
	cout << ptr << endl;
	cout << ptr + 5 << endl; // print Address
	cout << &ptr[5] << endl;
	cout << *ptr + 5 << endl; // 1+5=6
	cout << "checking... " << *ptr << endl;
	cout << (*ptr) + 5 << endl;
	cout << *(ptr) + 5 << endl;
	cout << *(ptr + 5) << endl; // 786
	cout << (ptr + 5) << endl;

	return 0;
}
*/

/*
// $ Copies a character array into a another array [IMPORTANT]
int main()
{
	char strA[50] = "Hello World!";
	char strB[50]; // for storing characters

	char *ptrA = strA;
	char *ptrB = strB;

	while (*ptrA != '\0')
	{
		// (1 byte away bez char) Copying character by character
		*ptrB++ = *ptrA++; // *ptrB++ = *ptrA++; First character of strA will be copied to the first character of strB. Afterwards, the pointers will be incremented, not the values they are pointing to.
		// *ptrA++  derefrence first, and then increment [IMPORTANT]
	}

	*ptrB = '\0'; // Putting Null character at end of ptrB. We already moved to 1 byte away using *ptrB++ [IMPORTANT]

	// Full string will print bez character array string
	cout << "String in strA = " << strA << endl;
	cout << "String in strB = " << strB << endl;

	return 0;
}
*/

// ------------------------------------------------------

// # Multi-Dimensional Arrays
/*
int main()
{
	// 3 rows, 5 columns
	int multi[3][5] = {{1, 2, 3, 4, 5}, {6, 7, 8, 9, 10}, {11, 12, 13, 14, 15}}; // 2-D Array, If more dimension array add []

	cout << "\nStarting Address of array: " << multi << endl;
	cout << &multi[0][0] << endl;
	cout << multi[0] << endl;
	cout << "The value of *multi is: " << *multi[0] << endl;

	// multi + 1; // point to the 1st element of the 2nd row [IMPORTANT]
	cout << "\nmulti+1 = " << multi + 1 << endl;
	cout << multi[1] << endl; // 1st row, 1st column [IMPORTANT] by default column will 0
	cout << &multi[1][0] << endl << endl;

	cout << multi[1] << endl;	 // 6
	cout << multi[1][0] << endl; // 6

	cout << "Second Row, Third Column: " << multi[1][2] << endl; // 8

	// ~To access the elements of the two-dimensional array, we do double dereferecning like **multi
	int arr[5][10] = {{1, 2, 3, 4, 5, 6, 7, 8, 9, 10}, {11, 12, 13, 14, 15, 16, 17, 18, 19, 20}, {21, 22, 23, 24, 25, 26, 27, 28, 29, 30}, {31, 32, 33, 34, 35, 36, 37, 38, 39, 40}, {41, 42, 43, 44, 45, 46, 47, 48, 49, 50}};

	// To access the elements/value of the 2D array, we do double dereferencing like **arr [IMPORTANT]
	cout << "\narr=" << arr << endl; // starting address of the first row
	cout << "*arr=" << *arr << endl; // starting address of the first row
	cout << "**arr=" << **arr << endl; // value

	// 4th row 4th column
	cout << "\n4th row 4th column using pointer: " << *(*(arr + 3) + 3) << endl; // 34
	cout << "4th row 4th column using array index: " << arr[3][3] << endl;		 // 34

	return 0;
}
*/

/*
int main()
{
	int arr[5][10]; // 5 row, 10 columns
	int *ptr;

	// starting address of the first row
	// cout << *arr << endl;
	// cout << arr << endl;
	// cout << &arr[0][0] << endl;

	ptr = *arr; // array starting address is assigned to the ptr [IMPORTANT]

	// Initialize the array elements
	for (int row = 0; row < 5; row++)
	{
		for (int col = 0; col < 10; col++)
		{
			arr[row][col] = row * col;
		}
	}

	// Array manipulation using Index
	cout << "Array manipulation using index is: " << endl;
	for (int row = 0; row < 5; row++)
	{
		for (int col = 0; col < 10; col++)
		{
			cout << arr[row][col] << '\t';
		}
		cout << "\n";
	}

	// Array manipulation using Pointer
	cout << "\nArray manipulation using Pointer is: " << endl;
	for (int i = 0; i < 50; i++, ptr++) // 5*10=50 row*col [IMPORTANT]
	{
		cout << *ptr << '\t';
		// ptr++; WOW
	}

	return 0;
}
*/

/*
// # Pointer to Pointer (Double Pointer)
// - Store address of other pointer.
int main()
{
	int a = 10;
	int *p = &a;

	// int **q = &a; // *Illegal, bez double pointer store pointer address not variable

	int **q = &p; // Address of pointer p is stored to double pointer q (2-levels)

	cout << "Address of a = " << &a << endl;
	cout << "Address of p = " << &p << endl << endl;

	cout << "a = " << a << endl;
	cout << "*p = " << *p << endl;
	cout << "**q = " << **q << endl; // a value is printed that is stored by pointer p. *(&p)
	cout << "q = " << q << endl << endl;	 // inside pointer q address is printed

	// int ***r = &p; // *Illegal: bez tripple poninter store double pointer address not pointer address
	int ***r = &q; // Pointer to Pointer to Pointer to variable (3-levels)

	cout << "***r = " << ***r << endl << endl; // best practice *(*(*r)). *(&q(&p))

	***r = 786;
	// all value are changed to 786
	cout << "Change value ***r = " << ***r << endl;
	cout << "Change value **q = " << **q << endl;
	cout << "Change value *p = " << *p << endl;
	cout << "Change value a = " << a << endl;

	return 0;
}
*/

/*
// # Array of Pointer
// - Storing Pointers in Array of Pointers.
int main()
{
	int *p1, *p2, *p3;
	int *ptrArray[3];

	ptrArray[0] = p1;
	ptrArray[1] = p2;
	ptrArray[2] = p3;

	char name[] = "ISMAIL FARIDI";
	char *myarray[10]; // myarray is an array of 10 pointers to character

	char *names[] = {"Amir", "Jehnagir"}; // names[0] ->5 bytes, names[1]->9 bytes
	// If we use 2-D array, it will require fixed space for rows and columns. Therefore we use the array of pointers here. We declared an array of pointers and initialized it with variable length character strings. The compiler allocates the same space as required for the character string to fit in. Therefore, no space goes waste.

	int a[2][5] = {{5, 10, 15, 20, 25}, {30, 35, 40, 45, 50}}; // 2D array
	int *ptr = a[0];

	for (int row = 0; row < 2; row++)
	{
		for (int col = 0; col < 5; col++)
		{
			cout << "a[" << row << "]" << "[" << col << "] = " << *ptr << endl;
			ptr++;
		}
	}

	return 0;
}
*/

/*
// Printing values using index and pointer
int main()
{
	int a[3][3] = {{10, 20, 30}, {40, 50, 60}, {70, 80, 90}};
	int *ptr = a[0]; // 1st location address

	// issue
	cout << "Values print according to Index: " << endl;
	for (int row = 0; row < 3; row++)
	{
		for (int col = 0; col < 3; col++) // column execute more time
		{
			cout << a[row][col] << endl;
		}
	}

	cout << "\nValues print according to Pointer: " << endl;
	for (int i = 0; i < 9; i++) // row*col
	{
		cout << *ptr << endl;
		ptr++;
	}

	return 0;
}
*/

/*
// Some other things
int main()
{
	int a[3][3] = {{10, 20, 30}, {40, 50, 60}, {70, 80, 90}};
	int *ptr = a[0];

	cout << a[0][0] << endl;
	cout << a[1][0] << endl;
	cout << a[2][0] << endl;

	int *p;
	// p = a;		// not valid
	// p = a[0][0]; // not valid
	p = a[0];		// valid
	cout << *p << endl;

	p = &a[0][0]; // valid
	cout << *p << endl;

	// same address
	cout << "\nThe address under p is " << p << endl;
	cout << "The address of a is " << a << endl;
	cout << "The address of &a is " << &a << endl;
	cout << "The address of *a is " << *a << endl; // dereference operator -> value at that address, but here address due to 2D array [IMPORTANT]
	cout << "The value of **a is " << **a << endl;
	cout << "The address of a[0] is " << a[0] << endl; // [IMPORTANT]
	cout << "The address of &a[0][0] is " << &a[0][0] << endl;

	// next row
	cout << "\nThe address of &a[1][0] is " << &a[1][0] << endl;
	cout << "The address of &a[1] is " << &a[1] << endl;
	cout << "The address of a[1] is " << a[1] << endl;
	cout << "The address of a+1 is " << a + 1 << endl;
	cout << "The address of *(a+1) is " << *(a + 1) << endl;

	cout << "\nThe address of *(a+1)+2 is " << *(a + 1) + 2 << endl; // add 8 bytes
	cout << "The address of &a[1][2] is " << &a[1][2] << endl;

	cout << "\nThe value of a[2][0] is " << a[2][1] << endl;
	cout << "The value of *(a+2)+1 is " << *(*(a + 2) + 1) << endl; // Double derefrence

	// a[i][j];
	// *(*(a + i) + j)

	cout << "\nThe value of *(*a+1) is " << *(*a + 1) << endl; // 100+4=104

	cout << "The value of **a is " << **a << endl; // 10
	// cout << "The value of **p is " << **p << endl; Error

	cout << "The address of a[2]+1 is " << a[2] + 1 << endl;

	return 0;
}
*/

// Pointer to 1D & 2D array
int main()
{
	int y[2] = {11, 22};
	int x[2][2] = {{1, 2}, {3, 4}};

	int *ptr = y;
	cout << *ptr << endl;

	int *pptr =  x[0];
	// int *pptr = &x[0]; Invalid
	// int *pptr =  x[0][0]; Invalid
	int *pptr1 = &x[0][0];
	cout << *pptr << endl;
	cout << *pptr1 << endl;

	return 0;
}