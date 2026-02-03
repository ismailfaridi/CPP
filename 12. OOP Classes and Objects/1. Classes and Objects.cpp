#include <iostream>
using namespace std;
/*
    struct Date
    {
        int day;
        int month;
        int year;
    };
    Date mydate;
    mydate.month=1; // manipulate
*/


// *Class*
// In classes, we group some data variables and functions. These functions normally manipulate these variables. These functions are called ‘member functions’. We also called them methods. A class is a user-defined data type.
// -A class includes both data members as well as functions(methods) to manipulate that data
// -Instances of a class are called objects
// -The default visibility for the data members of the class is called ‘private’. These can only be used within the class and are not visible outside. The default visibility of all the data members and member function of a class is hidden and private.
// Separation of Interface from the Implementation (changing watch time using button not need to know their internal things: Data encapsulatation)
// # Normally we kept the data PRIVATE, and methods PUBLIC

/*
class Date
{
        int date; // Default Private
    private: // Only access in class with methods(functions)
        int month;

    public: // Visible from outside the class
        int year;
        // {Function Prototype/Declaration} 2-step process
        void setMonth(int month); // Member function (method) must be PUBLIC to access outside to see and manipulate PRIVATE data. (We can see the PUBLIC function and this can view the PRIVATE data member of the class)
//        void setMonth();

        // funtion inside class: compiler tries to treat the functio inline
        void getMonth()
        {
            cout<<"Month print using definition: "<<month<<endl; // Because this function can view the private data member
        }
        // void getMonth();
};

// {Function Definition}
void Date::setMonth(int m) // Scope Resolution Operator
{
    month=m;
}

// void Date::getMonth()
// {
//     cout<<"Month Print by prototype and definition: "<<month<<endl;
// }

// void Date::setMonth()
// {
//     month=10;
// }

int main()
{
    Date mydate; // Object (mydate is a variable of type Date)

    // mydate.date=11; // ERROR: Due to default PRIVATE
    mydate.year=1999;

    // {Funciton call}
    mydate.setMonth(8);
    mydate.getMonth();

    // mydate.setMonth();
    // mydate.getMonth(); 
}
*/



/*
class Date
{
    private:
        int day, month, year;
    public:
        void setMonth(int month);
        void print();
};

void Date::setMonth(int m)
{
    month=m;
}

void Date::print()
{
    cout<<"Month: "<<month;
}

int main()
{
    Date mydate; // mydate is an object of type date

    // mydate.year;  Illegal due to private
    
    mydate.setMonth(12); // Function call
    mydate.print();
}
*/

/*
class Date
{
    private:
        int day, month;
    public:
        // prototype
        void display();
        void setDay(int);
        void setMonth(int);
};

// Definition
void Date::setDay(int i)
{
    day=i;
}
void Date::setMonth(int m)
{
    month=m;
}
void Date::display() // :: is Scope Resolution Operator (display belongs to the class called date)
{
    cout<<day<<" / "<<month;
}

int main()
{
    Date mydate;

    mydate.setDay(2);
    mydate.setMonth(8);
    mydate.display();
}
*/

/* ERROR'S
// (It not occupy any memory space as it has no data currently)
class Date
{
    private:
        int day, month, year;
    public:
        void display();
        Date(int, int, int); // This function is called CONSTRUCTOR
        // same as: Date(int day, int month, int year); Name is same as calss, having no return type.

        void setDay(int i);
        void setMonth(int i);
        void setYear (int i);
}; 

void Date::display() // :: is Scope Resolution Operator{tells that the display() function belongs to the Date class. So the scope resolution is required} (It resolves the scope and tells that this function belongs to whom)
{
    cout<<day<<"/"<<month<<"/"<<year;
}
void Date::display(){
    cout<<"The date is "<<day<<"-"<<month<<"-"<<year<<endl;
}

void Date::setDay(int i){
    day=i;
}
void Date::setMonth(int i){
    month=i;
}
void Date::setYear(int i){
    year=i;
}

int main()
{
    Date mydate(1, 1, 2003); // instance of a class i.e. object (reserve space in memory)

    mydate.display();
    
}
*/










/* UNDERSTANDING */

/*
// Data Members: variable, pointer, array, structure
int id;
string name;
// Function
void setData()
{
        id=100;
        name="ismail";
}
*/
/*
class student
{
    public: // everywhere use
        int ID=100;
        string name="ismail";
    protected: // inside class and its child class
        int pro;
    private: // only inside class
        int priv;
}
*/

/*
class student
{
    private: // in this class only
        int id;
        string name;
    public: // but this can use everywhere
        // int id;
        // string name;

        void setData()
        {
            id=786;
            name="Ismail";
        }

        void getData()
        {
            // Bez in class so we are directly printing
            cout<<"Student Id: "<<id<<endl;
            cout<<"Student Name: "<<name<<endl;
        }
        
        // Function Declaration
         void setData1();
         void getData1();
};

// Function Definition (After class we only acess public things of that class)
void student::setData1()
{
    id=755;
    name="ISMAIL FARIDI";
}

void student::getData1()
{
    cout<<"Student Id: "<<id<<endl;
    cout<<"Student Name: "<<name<<endl;
}

int main()
{
    student s; // Object (to access public things from class)

    // Function call
    s.setData();
    s.getData();

    cout<<"Function outside class are:"<<endl;
    s.setData1();
    s.getData1();

}
*/

/*
class employee
{
    private:
        int a,b,c;
    public:
        int d,e;
        void setData(int a1, int b1, int c1); // Declaration
        void getData()
        {
            cout<<"The value of a is "<<a<<endl;
            cout<<"The value of b is "<<b<<endl;
            cout<<"The value of c is "<<c<<endl;
            cout<<"The value of d is "<<d<<endl;
            cout<<"The value of e is "<<e<<endl;
        }
};

void employee::setData(int a1, int b1, int c1) // Scope Resolution Operator
{
    a=a1;
    b=b1;
    c=c1;
}


int main()
{
    employee ismail; // object
    
    // ismail.a=5; ERROR can't access due to PRIVATE, only access with their class functions
    ismail.d=5;
    ismail.e=6;
    ismail.setData(1,2,4);
    ismail.getData();
}
*/