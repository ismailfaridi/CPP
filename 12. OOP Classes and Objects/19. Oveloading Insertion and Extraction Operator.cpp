#include <iostream>
using namespace std;
// https://www.youtube.com/watch?v=2972LRdyquk&ab_channel=CppNuts

/*
cout(ostream) cin(istream)

(<<)Stream Insertion Operator (>>)Stream Extraction Operator  {Binary Operators}
-It is actually overloaded for native data types in (iostream) file.
-In order to use <<, >> with classes we have to overload these operators.

-There are two ways to overloading the operators either member or non-member. But <<,>> cannot be overload as
member, reason is that the driving object is on the LHS of operator for member operators. In case of >>,<< LHS
is either cin or cout usually. cin, cout object remain intact for our overloaded insertion and extractio operator.
-So, now we have only option to overload >>,<< operator as *non-member*. While overloading as non-member, either we
can use setters and getters of the objects or declare the operator as the friend of the class the access the private
member directly. Remember, we only declare friends of our classes and not those of library classes. On the left of the
operator will be stream object (cin, cout) and on righ will be the object of our class.

-As the operator function has to support the cascading operations(cin>>i>>d>>f; cout<<i<<d<<f;). The operator function
return reference to the ostream and istream to support cascading operations.

ostream& operator <<(ostream& output, Test obj);
istream& operator >>(istream& input, Test& obj);

-In case of (<<) insertion second parameter can also be passed by reference, but it is not mandatory and may be used ot gain performance.
-But in case of (>>) extraction it is mandatory to have second parameter of reference type

-cout object will be replaced with its reference output, therfore in definition of this opeator function, output will be used as cout.

-First parameter are always passed by reference.
*/

/*
class Date
{
private:
    int day, month, year;

public:
    Date()
    {
        cout << "Parameterless constructor called..." << endl;
        day = month = year = 0;
    }
    ~Date() { cout << "Destructor called..." << endl; }

    friend ostream& operator <<(ostream& os, Date d);
    friend istream& operator >>(istream& is, Date& d);
};

ostream& operator <<(ostream& os, Date d)
{
    os << d.day << "-" << d.month << "-" << d.year;
    return os; // returning os object
}

istream& operator >>(istream& is, Date& d)
{
    cout << "Enter day of the date: ";
    is >> d.day;
    cout << "Enter month of the date: ";
    is >> d.month;
    cout << "Enter year of the date: ";
    is >> d.year;

    return is; // returning is object
}

int main()
{
    Date date1, date2;

    cout << "Enter two dates: ";
    cin >> date1 >> date2;

    cout << "Entered date1 is: " << date1 << "\nEnter date2 is: " << date2<<endl;
}
*/

/*
// Without overloading
class Matrix
{
private:
    int numRows, numCols;
    float elements[30][30];
public:
    Matrix(int rows, int cols); // Constructor
    // Function's Declaration
    void getMatrix();
    void displayMatrix();
};

// Consturctor Definition
Matrix::Matrix(int rows=0, int cols=0)
{
    numCols=cols;
    numRows=rows;

    for(int i=0; i<numRows; i++)
    {
        for(int j=0; j<numCols; j++)
            elements[i][j]=0;
    }
}

// Function's Definition
void Matrix::getMatrix()
{
    for(int i=0; i<numRows; i++)
    {
        for(int j=0; j<numCols; j++)
            cin >> elements[i][j];
    }
}

void Matrix::displayMatrix()
{
    for(int i=0; i<numRows; i++)
    {
        cout<<"| ";
        for(int j=0; j<numCols; j++)
            cout << elements[i][j]<<" ";

        cout<<"|"<<endl;
    }
}

int main()
{
    Matrix matrix(2,2);

    matrix.getMatrix();
    matrix.displayMatrix();

    system("PAUSE");
}
*/

// With Overloading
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
};

istream& operator>>(istream& input, Matrix& m)
{
    for (int i = 0; i < m.numRows; i++)
    {
        for (int j = 0; j < m.numCols; j++)
            input >> m.elements[i][j];
    }

    return input;
}

ostream& operator<<(ostream& output, Matrix& m)
{
    for (int i = 0; i < m.numRows; i++)
    {
        for (int j = 0; j < m.numCols; j++)
            output << m.elements[i][j] << '\t';

        output << endl;
    }

    return output;
}

int main()
{
    Matrix matrix(3, 3);

    cout << "Enter a 3*3 matrix: ";
    cin >> matrix; // see this

    cout << "Entered matrix is: " << endl;
    cout << matrix; // see this
}






/*
cout(ostream) cin(istream)

(>>)Stream Extraction Operator (<<)Stream Insertion Operator
It can't be class member function(<<,>> can't be overloaded as member function of class, bez cout is
object of ostream class not your class), you have to make it friend function of your class.
*/
/*
class Test // My class
{
    int x;
public:
    friend istream& operator >> (istream& input, Test& obj);
    friend ostream& operator << (ostream& output, Test& obj);
};

// Defined globally
istream& operator >> (istream& input, Test& obj)
{
    input>>obj.x;
    return input;
}

ostream& operator << (ostream& output, Test& obj)
{
    output<<obj.x;
    return output;
}

int main()
{
    Test t;
    cout<<"Enter the value: ";
    cin>>t;
    cout<<t;

    int x;
    cin>>t>>x; // t call overloaded
}
*/