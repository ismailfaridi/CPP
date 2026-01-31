#include <iostream>
#include <stdlib.h> // rand() function include
using namespace std;
// It's not actually random number, we have to use srand() and time() with rand() function!

int main()
{
	int num, i;
	int found = 0;

	// arraySize is called integer constant. It's not variable and we cannot change its value in the program.
	const int arraySize = 100; // Best Practice
	int array[arraySize];

	// Initilizing random number in array using rand() function range (0-32767)
	for (i = 0; i < arraySize; i++)
	{
		array[i] = rand(); // generate b/w 0-32767
		// array[i]=rand()%6; // 0-5 (When y divides any number, the remainder will always be less than 6)
		// array[i]=1+rand()%6; // 0-6

		cout << array[i] << endl; // Array number checking (HIDE)
	}

	cout << "Please enter a positive integer: ";
	cin >> num;

	// Loop to search the number
	for (i = 0; i < arraySize; i++)
	{
		if (num == array[i])
		{
			found = 1;
			break; // break for loop
		}
	}

	if (found == 1)
		cout << "We found the integer at position " << i; // i correct vlaue printed because of break; exist the loop
	else
		cout << "The number was not found";
}