#include <iostream>
#include <stdlib.h>
using namespace std;

class Date{
private:
    int day, month, year;
public:
    void display();

    void setDay(int i);
    void setMonth(int i);
    void setYear(int i);

    int getDay();
    int getMonth();
    int getYear();

    // Constructors
    Date();
    Date(int, int);
    Date(int, int, int);

    // Destructor
    ~Date();
};


// Defining the constructor
Date::Date(){
    day=1;
    month=1;
    year=1900;

    cout<<"The default constructor is called"<<endl;
}

Date::Date(int theDay, int theMonth){
    day=theDay;
    month=theMonth;
    year=2002;

    cout<<"The constructor with two argument is called"<<endl;
}

Date::Date(int theDay, int theMonth, int theYear){
    day=theDay;
    month=theMonth;
    year=theYear;

    cout<<"The constructor with three argument is called"<<endl;
}

// Destructor
Date::~Date()
{
    cout<<"The object has destroyed"<<endl;
}

// Display function
void Date::display()
{
    cout<<"The date is "<<getDay()<<"-"<<getMonth()<<"-"<<getYear()<<endl; // Calling the function
}


// Setting the value
void Date::setDay(int i){
    day=i;
}
void Date::setMonth(int i){
    month=i;
}
void Date::setYear(int i){
    year=i;
}

// Getting the value
int Date::getDay(){
    return day;
}
int Date::getMonth(){
    return month;
}
int Date::getYear(){
    return year;
}


int main()
{
    Date date1, date2(12,12), date3(25,12,2003); // Objects

    // Displaying thee dates
    date1.display();
    date2.display();
    date3.display();
}