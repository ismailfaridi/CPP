#include <iostream>
using namespace std;
/* Constructor
A constructor is a special kind of function having same name as that of a class. It has no return type. Declare it without return type. Constructor can take arguments. The default constructor takes no argument.
    -Special fucntion
    -Don't have return type
    -Name same as class name
    -Function of class
    -Used to set default value of data member of class with 0 or some specfic value. Constructor is used to initalized an object and put it into a consistenet and valid state.
    -Constructor is automatically called when an object is created
    -Call when you read class object
    -This is in the Public section of our class
    -If we not write a constructor C++ writes a default constructor for us

    *Types of Constructors*
    Default Constructor -> doesn't take any parameter and argument
    1) Default/Compiler Generated Constructor
    2) Simple Constructor
    3) Parameterized Constructor

    *Constructor Overloading Rules* (We can provide more than one constructors by using function overloading)
    -Name of the function remains the same
    -The function overloading requires the argument list to be different.
    -We cannot have two functions with the same number and type of arguments. In such a case, these will be identical.
    -As the constructor does not return any thing, so it has no return type.
    -----
    When ever we overload a function, the name of the function remain the same but argument list changes.
    The argument list can:
        -Either vary in the number of arguments
        -or vary in the type
*/

/*
// Constructor Demonstration
class Date{
    private:
        int day, month, year;
    public:
        Date(int, int, int); // *CONSTRUCTOR Prototype*  same as: Date(int day, int month, int year)
        void display();
};

// Date::Date(int theDay, int theMonth, int theYear) // scope resolution operator
// {
//     day=theDay;
//     month=theMonth;
//     year=theYear;
// }

// *Default Arguments with Constructors*
Date::Date(int theDay, int theMonth, int theYear=2003)
{
    day=theDay;
    month=theMonth;
    year=theYear;
} 

void Date::display()
{
    cout<<day<<", "<<month<<", "<<year;
}

int main()
{
// *Different ways of creating objects of class Date*
    // Date myDate; default constructor will be called while data members remain un-initialized

//    Date mydate(1,10,2000); // object is created AND data members are initalized in the memory at Run-time.
//    mydate.display();

    Date mydate(1,1); // Constructor will be called and initialized the day and month, and the year will reamain initalized to 2003
    mydate.display();
}
*/

/* 4. Program check */




/* **Constructor Overloading**
We can also provide more constructor using Function Overloading.
    *Rules of Function Overloading*
    When ever we overload a function, the name of the function remain the same but argument list changes.
    The argument list can:
        -Either vary in the number of arguments
        -or vary in the type
*/

/*
// ERROR: PRINTING GARBAGE VALUE
class Date{
    private:
        int day, month, year;
    public:
        Date(int day=1, int month=1, int year=1); // Default values
        void display();
};

Date::Date(int day, int month, int year)
{
    day=day;
    month=month;
    year=year;
}

void Date::display()
{
    cout<<day<<endl;
    cout<<month<<endl;
    cout<<year<<endl;
}

int main()
{
    Date mydate;

    mydate.display();
}
*/


/*
*Utility Function*
Now we want that the member functions of the class can call this function. But it should not be 
called from outside. In this case, we put this function in private section of the class. 
These functions are called utility functions. These are a utility used by other methods 
of the class. However, they are not functions, supposed to be accessed from outside 
the class. So they are kept private.
*/






/*
class student{
private:
    int id;
    string name;
public:
// Constructor in class (Default Constructor)
    // student() 
    // {
    //     id=0;
    //     name="";
    // }

    student();

    void getData();
};

// Constructor outside class (Default Constructor)
student::student()
{
    id=0;
    name="";
}

------

class student{
private:
    int id;
    string name;
public:
// Constructor in class (Parameterized Constructor)
    student(int i, string n) 
    {
        id=i;
        name=n;
    }

    // student(int i, string n);

    void setData();
    void getData();
};

// Constructor outside class (Parameterized Constructor)
// student::student(int i, string n)
// {
//     id=i;
//     name=n;
// }

void student::getData()
{
    cout<<"ID: "<<id<<endl;
    cout<<"Name: "<<name<<endl;
}

main()
{
    student s(1000, "Ali"); // Passing values
    s.getData();
}
*/




/* Destructors (allocated memory to de-allocated)
    -Same name as class
    -Automatically call
    -After finish work of class, destructor destory class from RAM
    -Call after when your work of class is finished

Constructor: call when an object is created.
Destructor:  call when an object is destroyed.

*Rules of Destructor*
1. Destructors cannot be overloaded (means only one destructor for a class)
2. Destructors take no arguments
3. They don't return a value. So they don't have a return type and no return statement in the body
*/

/*  ERROR MAKE PROGRAM
class Date{
    private:
        int day, month, year;
    public: 
        Date(int day=1, int month=1, int year=1);

        setDay(int day);
        setMonth(int month);
        setYear(int year);

        int getDay();
        int getMonth();
        int getYear();

        setDate(int day, int month, int year);
};

// void Date::display()
// {
//     cout<<day<<endl;
//     cout<<month<<endl;
//     cout<<year<<endl;
// }

Date::Date(int day, int month, int year)
{
    cout<<"A constructor with parameters"<<endl;
}


Date::Date()
{
    cout<<"Date Object Created"<<endl;
}

Date::~Date()
{
    cout<<"Object Destroyed"<<endl;
}


main()
{
    // Date mydate(35,13,2000);
    // mydate.setDate(21,01,1979);

    Date date1, date2, date3;
    date1.setMonth(3);
    date2.setDay(23);
}
*/


/*
class student{
private:
    int id;
    string name;
public:
    student(int i, string n);
    void setData();
    void getData();

    ~student(); // Destructor

    // ~student(){}
};

student::~student()
{
    // Destructor body
}
*/