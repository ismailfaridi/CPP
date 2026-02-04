#include <iostream>
using namespace std;

// ******************************** All Explanination are on Book *********************************

// *Objects as Class Members*
/*
// Program illustrates the Construction and Destruction order of the objects (contained and containing objects)
class A
{
public:
    A()
    {
        cout << "\n A Constructor ...";
    }

    ~A()
    {
        cout << "\n A Destructor ...";
    }
};

class B
{
public:
    B()
    {
        cout << "\n B Constructor ...";
    }

    ~B()
    {
        cout << "\n B Destructor ...";
    }

private:
    A a; // Class A object is created in class B
};


int main(void)
{
    B b; // Class B object

    // The constructor of class A (A::A()) is called first because it is a member of class B (B::a).
}
*/

/*
# Initializer list
- Initializer list is used to initalize the contained objects at the construction time.
- A colon is places after the paramter list of the containting class constructor followed by the name of the member and a list of arguments.
- Multiple contained objects can be initalized by uisng comma separated intializers. Order of execution of initalizers is the same as the order of declaration of objects inside the outer class.

Syntax for initlization list in constructor:
    constructor (arugment-list) : initilization-section
    {
        // assignment + other code
    }
*/

/*
// Concept Clear
class Test
{
private:
    int a, b;
    // int b, a; 🚨

public:
    // Initializer list
    // Test(int i, int j) : a(i), b(j) // a=i, b=j
    // Test(int i, int j) : a(i), b(i+j)
    // Test(int i, int j) : a(i), b(2*j)
    // Test(int i, int j) : a(i), b(a + j) // WOW a value is avilable and work for b
    // Test(int i, int j) : b(j), a(i+b) // 🚨This will create problem bez a will be ininitalized first. (in the private section of this class we first write a). If we write b first then this problem will solved!
    Test(int i, int j) : a(i)
    {
        // a = i;
        b = j;
        cout << "Constructor exectued..." << endl;
        cout << a << " " << b << endl;
    }
};

int main()
{
    Test obj(4, 6);
}
*/

/*
// Not Understand
// This program illustrates the initializer list, order of execution of constructor’s inside the list.
#include <string.h> // strncpy

class Date // (Date Class)
{
private:
    int month, day, year;

public:
    Date();
    Date(int month, int day, int year);
    ~Date();
};

Date::Date()
{
    cout << "\n Date -- Default constructor called ...";
    month = day = year = 0;
}

Date::Date(int month, int day, int year)
{
    cout << "\n Date -- Constructor with month=" << month << ", day= " << day << ", year= " << year << " called ...";
    this->month = month;
    this->day = day;
    this->year = year;
}

Date::~Date()
{
    cout << "\n Date -- Destructor called ...";
}

class PersonInfo // (PersonInfo Class)
{
public:
    // public member functions...
    PersonInfo(char *nm, char *addr, int month, int day, int year, int licMonth, int licDay, int licYear);
    PersonInfo::~PersonInfo(); // {Destructor} NOTE
private:
    char name[30];
    char address[60];

    // member objects (Date Class)
    Date birthday;
    Date drvLicenseDate;
};

PersonInfo::PersonInfo(char *nm, char *addr, int month, int day, int year, int licMonth, int licDay, int licYear)
    : drvLicenseDate(licMonth, licDay, licYear), birthday(month, day, year) // **initializer list**
{
    cout << "\n PersonInfo -- Constructor called ...";
    strncpy(name, nm, 30);
    strncpy(address, addr, 60);
}

PersonInfo::~PersonInfo() // {Destructor}
{
    cout << "\n PersonInfo -- Destructor called ...";
}

int main()
{
    PersonInfo pi("Abbas", "12-Y, DHS, Lahore, Pakistan", 12, 12, 1972, 12, 10, 1992);

    return 0; // Added a return statement to indicate successful completion
}
// Because birthday is declared before drvLicenseDate, it is clear from the output that the constructor for birthday is called first and then for the drvLicenseDate object, although drvLicenseDate is present before birthday in the initializer list.
*/

/*
// Program to illustrate the initialization lists, construction and destruction sequences of contained and containing objects
class Column // (Column Class)
{
private:
    int size;
public:
    Column(int size)
    {
        cout << "Column created" << endl;
        this->size = size;
    }
    ~Column()
    {
        cout << "Column destroyed" << endl;
    }

    void showSize(); // called by Row class
    void setSize(int);
};

void Column::showSize()
{
    cout << "Column size is : " << size << endl;
}

void Column::setSize(int sz)
{
    size = sz;
}


class Row // (Row Class)
{
private:
    int size;
    Column col; // {**contained object**}(Embeded Class) Row class contain instance of Column class to store number of columns (number of elements) inside one Row instance.
public:
    Row(int rowSize, int colSize) : col(colSize) // *Initializer List* Passing column size to column class object
    {
        cout << "Row created" << endl;
        this->size = rowSize;
    }
    ~Row()
    {
        cout << "Row destroyed" << endl;
    }
    void showSize(); // called by Matrix class
    void setSize(int);
};

void Row::showSize()
{
    col.showSize(); // Calling Column class
    cout << "Row size is : " << size << endl;
}

void Row::setSize(int sz)
{
    size = sz;
}


class Matrix // (Matrix Class)
{
private:
    Row row; // {**contained object**}(Embeded Class) Matrix class contain instance of Row class
public:
    Matrix(int rowSize, int colSize) : row(rowSize, colSize) // *Initializer List* Passing row,col size to row class by object, then row send col to column class
    {
        cout << "Matrix created" << endl;
    }
    ~Matrix()
    {
        cout << "Matrix destroyed" << endl;
    }
    void displayMatrixSize();
};

void Matrix::displayMatrixSize()
{
    row.showSize(); // Calling row class
}


void f() // Function
{
    Matrix matrix(3, 4);
    matrix.displayMatrixSize();
}

int main()
{
    f();

    system("PAUSE");
    return 0;
}
*/

/*
The public data members of a contained object can also be accessed from outside of
the containing class. For example, if row object inside Matrix class is declared as
public and has a public variable named size then it can be accessed using the dot
operator (“.”) as:

    int main ( void )
    {
        Matrix matrix ( 4, 5 );
        Matrix.row.size = 8;
    }
*/

// Advantages on book page-488 [MUST] {it is a way of reusing the code}