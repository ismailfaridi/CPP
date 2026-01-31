#include <iostream>
using namespace std;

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
            arr[i][j] = arr[j][i]; // changing row with column
            arr[j][i] = temp;
        }
    }
}

/*
// $ Transpose of a square matrix (Call-By-Reference)
const int arraySize = 3; // Global Variable

// Prototype
void readMatrix(int arr[][arraySize]);
void displayMatrix(int a[][arraySize]);
void transposeMatrix(int a[][arraySize]);

int main()
{
    int a[arraySize][arraySize]; // 2-d array

    readMatrix(a); // Read the matrix elements into the array

    cout << "The orginal matrix is: " << endl;
    displayMatrix(a); // Display the matrix

    transposeMatrix(a); // Transpose the Matrix (Call-By-Reference)

    cout << "The transposed matrix is:" << endl;
    displayMatrix(a); // Display the transposed matrix
}

void readMatrix(int arr[][arraySize])
{
    int row, col;

    for (row = 0; row < arraySize; row++)
    {
        for (col = 0; col < arraySize; col++)
        {
            cout << "Enter [" << row << ", " << col << "] element: ";
            cin >> arr[row][col];
        }
        cout << endl;
    }
}

void displayMatrix(int a[][arraySize])
{
    int row, col;

    for (row = 0; row < arraySize; row++)
    {
        for (col = 0; col < arraySize; col++)
        {
            cout << a[row][col] << '\t';
        }
        cout << endl;
    }
}

// Every row changed by column
void transposeMatrix(int a[][arraySize])
{
    int row, col;
    int temp;

    for (row = 0; row < arraySize; row++)
    {
        for (col = row + 1; col < arraySize; col++) // col=1,2  col=2
        {
            // Interchange the values using swapping mechanism
            temp = a[row][col];
            a[row][col] = a[col][row]; // changing rows with columns
            a[col][row] = temp;
        }
        cout << endl;
    }
}
*/