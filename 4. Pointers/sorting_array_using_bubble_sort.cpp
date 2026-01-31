#include <iostream>
using namespace std;
// # Bubble Sort (Helps us compare two values each time and interchange the larger and smaller values. In this way we sort the arrays). Technique of Swapping is used.
// Bubble sort is a sorting algorithm that compares two adjacent elements and swaps them until they are in the intended order.

void swap(int *, int *);

int main()
{
	const int size = 10;
	int x[size] = {1, 3, 5, 7, 9, 2, 4, 6, 8, 10}; // Want to sort this array
	int temp, swaps;
	int i, j; // counter

	for (i = 0; i < size; i++) // Passes
	{
		swaps = 0;

		for (j = 0; j < size; j++) // Compare
		{
			// Bubble Sort Iterations:
			// 1>3  3>5  5>7  7>9  [9>2]  [9>4]  [9>6]  [9>8]  9>10	{1, 3, 5, 7, 2, 4, 6, 8, 9, 10}
			// 1>3  3>5  5>7  [7>2]  [7>4]  [7>6]  7>8  8>9  9>10	{1, 3, 5, 2, 4, 6, 7, 8, 9, 10}
			// 1>3  3>5  [5>2]  [5>4]  5>6  6>7  7>8  8>9  9>10		{1, 3, 2, 4, 5, 6, 7, 8, 9, 10}
			// 1>3  [3>2]  3>4  4>5  5>6  6>7  7>8  8>9  9>10		{1, 2, 3, 4, 5, 6, 7, 8, 9, 10}
			if (x[j] > x[j + 1])
			{
				swaps++; // Increment the variable
				// cout << "x[j]=" << x[j] << ", x[j+1]=" << x[j + 1] << endl; // check
				swap(&x[j], &x[j + 1]); // *Passing array current element address and next one, because we want to change the values
			}
		}

		// Displaying array elemetns after each comparision
		for (j = 0; j < size; j++)
		{
			cout << x[j] << '\t';
		}

		cout << endl;

		if (swaps == 0)
		{
			break; // break the outer loop
		}
	}
}

void swap(int *x, int *y)
{
	int temp;

	if (*x > *y) // Current Value Compare passed by function call
	{
		temp = *x;
		*x = *y;
		*y = temp;
	}
}