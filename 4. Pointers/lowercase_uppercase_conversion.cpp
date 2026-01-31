#include <iostream>
#include <ctype.h> // Character handling library toupper() islower(), it accept single character
using namespace std;

/*
void convertTopUppercase(char *);
// void convertTopUppercase(char[]); // equivalent

int main()
{
	char string[30] = "Welcome To Virtual University"; // one is NULL character, so total 30

	cout << "The string before conversion is: " << string << endl;

	convertTopUppercase(string); // passing (string) char array to function
	cout << "The string after conversion is: " << string;
}

// void convertTopUppercase(char stringPtr[]) // equivalent
void convertTopUppercase(char *stringPtr)
{
	while (*stringPtr != '\0') // When it reaches NULL character it will terminate, otherwise repeat
	{
		if (islower(*stringPtr)) // checking current character lowercase
		{
			*stringPtr = toupper(*stringPtr); // convert to uppercase (a single character at a time)
		}

		++stringPtr; // move stringPtr to the next character
	}
}
*/

// $ Converting user string to Upper and Lower case
void convertToUpper(char *);
void convertToLower(char *);

int main()
{
	const int size = 100;
	char arr[size];

	cout << "Please enter a string: ";
	cin >> arr; // takes only before space string
	cout << "String Before: " << arr << endl;

	// Conversion to Uppercase
	convertToUpper(arr);
	cout << "String After convertToUpper: " << arr << endl;

	// Conversion to Lowercase
	convertToLower(arr);
	cout << "String After convertToLower: " << arr << endl;
}

void convertToUpper(char *string)
{
	while (*string != '\0')
	{
		if (islower(*string)) // passing string
		{
			*string = toupper(*string); // converting and assining to *string
		}
		string++;
	}
}

void convertToLower(char *string)
{
	while (*string != '\0')
	{
		if (isupper(*string)) // passing string
		{
			*string = tolower(*string); // converting and assining to *string
		}
		string++;
	}
}