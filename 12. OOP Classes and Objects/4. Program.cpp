#include <iostream>
using namespace std;

class date{
public:
    void display();

    void setDay(int i);
    void setMonth(int i);
    void setYear(int i);

    int getDay();
    int getMonth();
    int getYear();

    // Constructor of Class (one for no argument, and other for arguments)
    date();
    date(int, int, int);

    // Hidden part of the class
private:
    int day, month, year;
};


// Defining the Constructor
// Default constructor: setting the date to the default date
date::date() // scope resolution operator
{
    day=1;
    month=1;
    year=1900;
}

// Constructor with default arguments
date::date(int theDay, int theMonth, int theYear=2002)
{
    day=theDay;
    month=theMonth;
    year=theYear;
}

// Display function of the class date
void date::display()
{
    // Invoking functions in cout
    cout<<"The date is "<<getDay()<<"-"<<getMonth()<<"-"<<getYear()<<endl;
}

// Setting the value of the Day, Month, Year
void date::setDay(int i)
{
    day=i;
}
void date::setMonth(int i)
{
    month=i;
}
void date::setYear(int i)
{
    year=i;
}

// Getting the value of the Day, Month, Year
int date::getDay()
{
    return day;
}
int date::getMonth()
{
    return month;
}
int date::getYear()
{
    return year;
}

int main()
{
    date date1, date2(1,12), date3(10,12,2000); // Objects of Date class

    date1.display();
    date2.display();
    date3.display();
}