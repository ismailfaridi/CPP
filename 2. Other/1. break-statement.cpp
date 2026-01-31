#include <iostream>
using namespace std;

/*
int main()
{
	do
	{
		for (int x = 1; x == 1; x++)
		{
			if (x == 1)
			{
				cout << "if statement\n";
				break; // [IMPORTANT] This will terminate the if structure and also for loop only
			}

			cout << "for loop\n"; // NOT execute
		}
		cout << "do-while loop\n"; // Execute
	} while (1 == 0);
}
*/

int main()
{
	do
	{
		for (int x = 1; x == 1; x++)
		{
			cout << "for loop\n";
			break;
		}
		cout << "do-while loop\n"; // Execute, So break terminate the only innermost *loop*.
	} while (1 == 0);
}