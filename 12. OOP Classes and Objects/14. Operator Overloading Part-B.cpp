#include <iostream>
using namespace std;

/*
# Overloading Minus Operator
-(Member Function's)
-As we are defining it as a member operator, only one argument will passed to it
-By defining - operator doesn't mean that -= operator has also been defined
*/
/*
class complex{
private:
    double real, imag;
public:
    void display(){ cout<<"real: "<<real<<"\nimag: "<<imag<<endl;}

    complex(){} // for obj3

    complex(double a, double b){
        real=a;
        imag=b;
    }

    complex operator -(complex c);
    complex operator -=(complex c);
};

complex complex::operator -(complex c) // c is complex number passed as arugment
{
    complex temp; // To store real and image part of complex class
    temp.real=real-c.real; // LHS will call this as it is already availbe to this function.
    temp.imag=imag-c.imag;
    return temp;
}

complex complex::operator -=(complex c) // c is complex number passed as arugment
{
    // No need to temp complex number as we are going to change the number on LHS of - operator
    real-=c.real;
    imag-=c.imag;
    // return *this; // return a reference to a modified object
}

int main()
{
    complex obj1(3,4), obj2(8,6), obj3;

    obj3=obj2-obj1;
    obj3.display();

    obj2-=obj1-=obj3;
    obj2.display();
}
*/

/*
// Program of Date [NOT UNDERSTAND] P-384

class Date{
private:
    int day, month, year;
    int daysOfMonth(Date d);        // returns the no of days in a month
    static const int daysInMonth[]; // array containing 12 month's days
    bool leapYear(int);             // tells year is leap or not
public:
    Date(int d=1, int m=1, int y=1900); // Constructor with default argument

    void setDate(int, int, int);
    void display();

    // Operator Prototypes
    Date operator ++();     // Pre increment operator
    Date operator +(int);   // plus operator
};

// Initializing the no of day, take 0 for month zero
const int Date::daysInMonth[]={0,31,28,31,30,31,30,31,31,30,31,30,31};

void Date::display()
{
    cout<<"Date: "<<day<<"-"<<month<<"-"<<year<<endl;
}

// Constructor of the date
Date::Date(int d, int m, int y)
{
    setDate(d,m,y); // function calling
}

// Setting the date as given arugment
void Date::setDate(int d, int m, int y)
{
    year=y;

    // If month is wrong then set it to 1
    if(month<1 && month>>12)
        month=1;
    else
        month=m;

    // If day is wrong then set it to 1
    if(month==2 & leapYear(y))
    {
        if(d>=1 && d<=29)
            day=d;
        else
            day=1;
    }
    else
    {
        if(d>=1 && d<=daysInMonth[month])
            day=d;
        else
            day=1;
    }
}

// This function return the number of dasy in a month
int Date::daysOfMonth(Date d)
{
    if(d.month==2 && leapYear(d.year)) // if leap year then Feb is 29
        return 29;
    else
        return daysInMonth[d.month];
}

// Testing that the year is leap or not
bool Date::leapYear(int y)
{
    if((y%400 == 0) || (y%100 != 0 && y%4 == 0))
        return true;
    else
        return false;
}

// Operator overloaded
Date Date::operator+(int numberOfDays)
{
    for(int i=1; i<=numberOfDays; i++)
    {
        ++(*this); // calling the pre increment operator
    }
    return *this;
}

Date Date::operator++()
{
    if(day==daysOfMonth(*this) && month==12) // end year
    {
        day=1;
        month=1;
        ++year;
    }
    else if(day==daysOfMonth(*this)) // end month
    {
        day=1;
        ++month;
    }
    else // not the last day of the month
    {
        day++;
    }
}


int main()
{
    Date d1(26, 12, 2002), d2(28, 2, 2000), d3;

    d1.display();

    ++d1;
    cout<<"After adding 1 day, the date is"<<endl;
    d1.display();
    cout<<endl;

    d2.display();
    d2=d2+5;
    cout<<"After adding 5 days to the above date"<<endl;
    d2.display();
}
*/



/*
# Unary Operators (i++,++i,i--,--i) same as date+=1; date=date+1;
-Take one argument
-If this is member function, it will get get the date object automatically. So it takes no argument.

Date operator ++();     // Pre increment operator
Date operator ++(int);  // Post increment operator

-We don't need to use this int argument. The implementation is same as pre increment operator as in both cases we want to add 1.
*/

/*
class increment
{
private:
    int num;
public:
    increment(){num=2;}
    void display(){cout<<"num = "<<num<<endl;}

    // Pre-increment (++obj)
    increment operator ++(){
        num++;
    }

    // Post-increment (obj++)
    increment operator ++(int){
        num++;
    }

    // Function to increment num by a specified number by user
    void addNum(int num){
        for(int i=0; i<num; i++)
        {
            ++(*this); // pre increment opeartor
        }
    }
};

int main()
{
    increment obj;

    ++obj;
    obj.display();

    obj++; // If post increment operator not define then this obj++ give error
    obj.display();

    int incrementBy;
    cout<<"How much you increment: ";
    cin>>incrementBy;
    obj.addNum(incrementBy);
    obj.display();

    // Another method without above (Don't repeat code inside a class)
    cout<<"How much you increment: ";
    cin>>incrementBy;
    for(int i=0; i<incrementBy; i++)
    {
        ++obj;
    }
    obj.display();
}
*/

/*
# Comparison Operator (>,<,>=,<=,==) 
-Return type has to be either true or false. So,
# bool Data type (takes two values TRUE or FALSE)

bool operator >(Date d);
*/

class compare
{
private:
    int num1, num2;
public:
    compare(){
        num1=4;
        num2=3;
    }

    bool operator >(compare num); // bool data type
};

bool compare::operator>(compare num)
{
    if(num1>num.num2) // some logical error here
        return true;
    else
        return false;
}

int main()
{
    compare obj1, obj2;

    if(obj1>obj2)
        cout<<"num1 is greater than num2";
    else
        cout<<"num1 is not greater than num2";
}



// 4+date i.e. integer+object (driving is integer)
// NON-member function, it will get two arguments, using friend function
















/* ------------------------------------------------------------------------------------------ */
/*
// # Unary Operator
class Date{
private:
    int day, month, year;
    int daysOfMonth(Date d);
    static const int  daysInMonth[];
    bool leapYear(int);
public:
    Date operator ++(); // Pre increment operator
};

void Date::operator ++()
{
    if(day == daysOfMonth(day,month,year))
    {
        if(month<12){
            day=1;
            month++;
        }
        else
        {
            day=1;
            month=1;
            year++;
        }
    else
    {
        day++;
    }
    }
}

Date Date::operator +(int days)
{
    Date temp;
    for (int i = 0; i < days; i++)
    {
        ++temp;
        return temp;
    }
}

// Comparison operator (<,>,<=,>=,==)
// return type of this is true or false, so we use bool
bool operator >(Date d);

Date d1, d2;
if(d1>d2)

Date date;
date +5;
5+date;
*/









/* - minus operator overload
class A{
private:
    int num;
public:
    A(int a)
    {
        num=a;
    }

    void operator -(A obj)
    {
        cout<<"Answer = "<<num-obj.num;
    }
};

int main()
{
    A obj1(10), obj2(5); // parameterized constructor, second constructor

    // obj1 is calling opeator function and obj1 is passing value to num variable
    // obj2 is passing 5 value to opeartor function as an argument
    obj1 - obj2; 
}
*/
/*
// Unary Operator Overload
class A{
private:
    int num;
public:
    A()
    {
        num=5;
    }

    void operator ++()
    {
        ++num;
        // num++;

        cout<<"Num = "<<num;
    }
};

int main()
{
    A obj;
    ++obj;
}
*/
/*
// = Assignment operator Overloading
class A
{
private:
    string name;
public:
    A(string n)
    {
        name=n;
    }

    void display()
    {
        cout<<"Name = "<<name<<endl;
    }

    // ????????
    // void operator =(A obj)
    // {
    //     name=obj.name
    // }
};

int main()
{
    A obj1("Ismail"), obj2("Faridi");
    
    obj1.display();
    obj2.display();

    cout<<"After assign name obj1 to obj2: "<<endl;
    obj2=obj1;
    obj2.display();
}
*/