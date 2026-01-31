// Copying characters using Pointer, Arrays, Function
#include <iostream>
using namespace std;

void stringCopy(char *destination, const char *source); // const bez we don't want to change the value. By-default pointer is call-by-reference
// void stringCopy(char[], char[]);

int main()
{
	char str1[100] = "Welcome to Pakistan";
	char str2[100];

	char *ptr1 = str1;
	char *ptr2 = str2;

	stringCopy(ptr2, ptr1); // Providing address (not derefrence that) [if we pass simple variable then (&) use]
	// Pointer auto call-by-reference. Whenever arrays are passsed to functions, a reference of the original array is passed.

	cout << "The previous string is: " << str1 << endl;
	cout << "The Copyied string is: " << str2 << endl;
}

void stringCopy(char *destination, const char *source)
{
	while (*source != '\0')
	{
		*destination++ = *source++; // Assignment first then incremented
	}

	*destination = '\0'; // Adding NULL character at the end of the string
}

// void stringCopy(char destination[], char source[])
// {
// 	int i = 0; // for strating array addresss

// 	while (source[i] != '\0')
// 	{
// 		destination[i] = source[i];
// 		i++; // for incrementing i, note i increment on outside of while loop
// 	}
// 	destination[i] = '\0';
// }