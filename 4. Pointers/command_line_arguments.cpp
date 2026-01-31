#include <iostream>
#include <stdlib.h> // for atoi() function
#include <cstring>	// for strcmp() function
using namespace std;

// # Command Line Arguments (argc, argv[])

// int main(int argc, char **argv) // argv is a pointer to a pointer to a char
// {
// 	cout << argc << "\n\n" << *argv << "\n\n" << **argv;
// }

// Don't know what this prgram is doing maybe in command line powershell

int main(int argc, char **argv) // number of command-line arguments, list of command-line arguments
{
	int disp, count;

	if (argc < 2)
	{
		cout << "Enter the length of the count" << endl;
		cout << "on the command line. Try again." << endl;
		return 1;
	}

	if (argc == 3 && !strcmp(*(argv + 2), "display"))
	{
		disp = 1;
	}
	else
	{
		disp = 0;
	}

	for (count = atoi(*(argv + 1)); count; --count)
	{
		if (disp)
		{
			cout << count << ' ';
		}
	}

	cout << '\a'; // '\a' causes the computer to beep

	return 0;
}
