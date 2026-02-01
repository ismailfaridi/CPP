#include <iostream>
#include <ctype.h>
#include <stdio.h> // getchar() -> read single character from standard input i.e. keyboard
using namespace std;
// # String Handling

/*
String Manipulation Function
- C language provides many functions to manipulate strings.
- Characters are represented inside the computers in terms of numbers. There is a code number for each character. Mostly computer use ASCII code for a character to store it.
- A character is stored in memory in 1 bytes i.e. 8 bits. It means that 2^8 (256) different combinations for different values can be stored.
*/
/*
// $ Displays the ASCII code table
int main()
{
	char c;
	for (int i = 0; i < 256; i++)
	{
		c = i; // number corresponding ASCII value will be printed as data type is char
		cout << i << '\t' << c << endl;
	}

	return 0;
}
*/

/*
// Character Handling Functions <ctype.h> (PAGE:188)
int main()
{
	char c;
	int i = 0, lc = 0, uc = 0, dig = 0, ws = 0, pun = 0, oth = 0; // for storing count

	cout << "Please enter a character string and then press ENTER: ";

	// '\n' == Enter for terminate the loop
	while ((c = getchar()) != '\n') // getchar() read single character from standard input i.e. keyboard. Need ENTER key to stop.
	{
		if (islower(c))
			lc++;
		else if (isupper(c))
			uc++;
		else if (isdigit(c))
			dig++;
		else if (isspace(c))
			ws++;
		else if (ispunct(c)) // printing character other thans space, digit, letter
			pun++;
		else
			oth++;
	}

	// Display the counts of different types of characters
	cout << "\nYou typed:" << endl;

	cout << "Lower case character = " << lc << endl;
	cout << "Uppper case character = " << uc << endl;
	cout << "Digit = " << dig << endl;
	cout << "White Space = " << ws << endl;
	cout << "Punctuation = " << pun << endl;
	cout << "Others = " << oth << endl;

	char ch;
	ch = getchar(); // When press enter key this will stop
	cout << "Value of ch is " << ch << endl;

	char ch1;
	cout << "Enter a characters: ";
	while (ch1 = getchar())
	{
		cout << ch1;
	}

	return 0;
}
*/
/*
getchar()
- No Parameter/Argument
- Return ASCII value
- To hold the output screen for some time
*/

// ---------------------------------------------------------

/*
// # String Conversion Function
// atoi() function (converts the string nptr to int)
int main()
{
	int anInteger;
	char myInt[20];

	cout << "Enter an integer between 10-100: ";
	cin >> myInt;

	if (atoi(myInt) == 0)
	{
		cout << "Error: Not a valid input"; // not a numeric
	}
	else
	{
		anInteger = atoi(myInt); // Calling atoi function, then assign that value to variable

		if (anInteger < 10 || anInteger > 100)
		{
			cout << "Error: Only integers between 10-100 are allowed!";
		}
		else
		{
			cout << "OK, you have entered " << anInteger;
		}
	}
}
*/

// # String Functions strcmp() strncmp(), strcpy() strncpy(), strcat() & strncat()
#include <string.h>

/*
// strcpy() & strncpy()
int main()
{
	char string1[15] = "Faridi";
	char string2[15] = "Ismail";

	cout << "Before the copy:" << endl;
	cout << "String1:\t" << string1 << endl;
	cout << "String2:\t" << string2 << endl;

	// Copy whole string
	strcpy(string2, string1); // Copies string1 into string2

	cout << "\nAfter the copy:" << endl;
	cout << "String1:\t" << string1 << endl;
	cout << "String2:\t" << string2 << endl; // Faridi

	// Copy 3 characters of the str1 into str2
	char str1[] = "Nauman", str2[15];
	strncpy(str2, str1, 3);
	cout << "\nstrncpy (str2, str1, 3) = " << str2 << endl;

	char src[] = "It's Monday and it's raining";
	char dest[40];

	// count less than length of src
	strncpy(dest, src, 15);
	dest[15] = '\0';
	cout << dest;
}
*/
/*
// strcat() & strncat()
int main()
{
	char s1[29] = "Welcome to ";
	char s2[] = "Virtual University ";
	char s3[40] = "";

	cout << "s1 = " << s1 << endl
		 << "s2 = " << s2 << endl
		 << "s3 = " << s3 << endl;

	cout << "\nstrcat(s1, s2) = " << strcat(s1, s2) << endl;
	cout << "strncat(s3, s1, 6) = " << strncat(s3, s1, 7) << endl; // NOTE

	char length[] = "ISMAIL FARIDI";
	cout << "\nLength of stirng is: " << strlen(length); // without '\0'
}
*/

/*
// # Search Functions [strcmp() & strncmp()]
int main()
{
	// String manipulation using <string.h> library

	char s1[] = "Welcome to ";
	char s2[] = "Virtual University";
	char s3[] = "Welcome to Karachi";
	char city[] = "Karachi";
	char province[] = "Sind";
	char s[80]; // s used in belows
	char *pc;
	int n;

	cout << "s1 = " << s1 << endl
		 << "s2 = " << s2 << endl
		 << "s3 = " << s3 << endl;

	// function for string length
	cout << "The length of s1 = " << strlen(s1) << endl; // without '\0', but space in s1
	cout << "The length of s2 = " << strlen(s2) << endl;
	cout << "The length of s3 = " << strlen(s3) << endl;

	strcpy(s, "Hyderabad"); // String copy
	cout << "\nThe nearest city to " << city << " is " << s << endl;

	strcat(s, " and "); // String Concatenaiton
	strcat(s, city);
	strcat(s, " are in ");
	strcat(s, province);
	strcat(s, ".\n");
	cout << s << endl;

	// String Compare
	// 0	if strings are equal
	// >0	if the first non-matching character in str1 is greater (in ASCII) than that of str2.
	// <0	if the first non-matching character in str1 is lower (in ASCII) than that of str2.

	if (!(strcmp(s1, s2))) // ! is used as zero is returned if s1 & s2 are equal
	{
		cout << "s1 and s2 are idential" << endl;
	}
	else
	{
		cout << "s1 and s2 are not identical" << endl;
	}

	if (!(strncmp(s1, s3, 7))) // ! is used as zero is returned equality
	{
		cout << "First 7 character of s1 and s3 are identical" << endl;
	}
	else
	{
		cout << "First 7 character of s1 and s3 are not identical" << endl;
	}
}
*/