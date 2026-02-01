#include <iostream>
#include <fstream>
using namespace std;
/*
# Random Access Files

	// program -> File  (OUTPUT of program)
	tellp() // next position to write a character while writing into a file. It return whole number of type long.
	seekp()

	// File -> Program  (INPUT for program)
	tellg() // current get position of the file pointer. It returns a whole number of type long, which is the position of the next character to be read from that file.
	seekg()

	pointer(+-offset, position) // ios::beg,end,cur
*/

/*
int main()
{
	ofstream obj("tut8.txt", ios::out);
	cout << obj.tellp() << endl; // 0

	obj << "Hello World";
	cout << obj.tellp() << endl; // 11

	obj.seekp(-5, ios::end); // Hello ------   (6)
	obj << "Pakistan";
	cout << obj.tellp() << endl; // 14

	obj.seekp(0, ios::beg);
	obj << "HELLO";
	cout << obj.tellp() << endl; // 5th  (HELLO Pakistan)

	obj.close();

	// showing
	fstream file("tut8.txt", ios::in);
	char ch;

	while (!file.eof())
	{
		ch = file.get(); // character by character
		cout << ch;
	}

	file.close();

	return 0;
}
*/
/*
int main()
{
	ofstream obj("tut8.txt", ios::out);
	obj << "Today is a great day";
	obj.close();

	ifstream file("tut8.txt", ios::in);
	cout << file.tellg() << endl; // 0

	file.seekg(5, ios::beg);	  // ----- is a great day
	cout << file.tellg() << endl; // 5

	char ch;
	while (!file.eof())
	{
		ch = file.get(); // character by character
		cout << ch;		 //  is a great day
	}
	file.close();

	return 0;
}
*/