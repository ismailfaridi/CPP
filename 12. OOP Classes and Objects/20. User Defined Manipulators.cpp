#include <iostream>
using namespace std;

/*
# User Defined Manipulators
-How can we write our own manipulators?
-Remember that these functions work for only the immediatly next output. (cout<<endl<<i;)
-Maintain cascading style (cout<<manipulator<<"some data"<<endl;)

ostream& manipulator_name (ostream& os)
-LHS is going to be ostream object that will call the manipulator.
-RHS of the manipulator, we have another stream insertion operator (<<)
-It is not a member funciton or member operator, but only a standalone operator.
-This is also not a friend function. We cannot defined friends for the classes that already written and not in our control
*/

/*
// Manipulators Definition
ostream &tab(ostream &output) // gives tab
{
    return output << '\t';
}

ostream &bell(ostream &output) // gives system beep
{
    return output << '\a';
}

ostream &endLine(ostream &output) // takes the cursor to next line
{
    return output << '\n';
}

int main()
{
    cout << "Ismail" << tab << "Faridi" << bell << endLine << "ISMAIL FARIDI";
}
*/

/*
#include <iomanip>

class Matrix
{
private:
    int numRows, numCols;
    float elements[30][30];

public:
    Matrix(int rows = 0, int cols = 0)
    {
        numRows = rows;
        numCols = cols;
    }

    friend istream &operator>>(istream &input, Matrix &);
    friend ostream &operator<<(ostream &output, Matrix &);

    // Defining the User Defined Manipulators [NOTE as friend defining bez this class in our control]
    friend ostream &spaceFirst(ostream &);
    friend ostream &spaceBetween(ostream &);
    friend ostream &line(ostream &);
    friend ostream &newLine(ostream &);
    friend ostream &star(ostream &);
    friend ostream &sound(ostream &);
};

// Definining the user defined manipulaotrs
ostream &spaceFirst(ostream &output)
{
    output << setw(33);
    return output;
}
ostream &spaceBetween(ostream &output)
{
    output << setw(4);
    return output;
}
ostream &line(ostream &output)
{
    output << "|";
    return output;
}
ostream &newLine(ostream &output)
{
    output << endl;
    return output;
}
ostream &star(ostream &output)
{
    output << "*";
    return output;
}
ostream &sound(ostream &output)
{
    output << "\a";
    return output;
}

istream &operator>>(istream &input, Matrix &m)
{
    for (int i = 0; i < m.numRows; i++)
    {
        for (int j = 0; j < m.numCols; j++)
            input >> m.elements[i][j];
    }

    return input;
}

ostream &operator<<(ostream &output, Matrix &m)
{
    // [NOTE]
    for (int i = 0; i < 60; i++)
    {
        if (i == 30)
            output << "Displaying The Matirx";
        else
            output << star;
    }

    output << newLine;

    for (int i = 0; i < m.numRows; i++)
    {
        output << spaceFirst << line;

        for (int j = 0; j < m.numCols; j++)
            output << spaceBetween << m.elements[i][j] << sound << spaceBetween;

        output << spaceBetween << line;
        output << newLine;
    }

    output << newLine;
    return output;
}

int main()
{
    Matrix matrix(3, 3);

    cout << "Enter elements of the matrix (3x3):\n";
    cin >> matrix;
    cout << matrix;
    system("PAUSE");
    return 0;
}
*/