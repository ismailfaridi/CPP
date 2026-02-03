#include <iostream>
using namespace std;

class MyDate
{
private:
    int day, month, year;
public:
    MyDate() // Constructor
    {
        cout<<"Parameterless constructor called..."<<endl;
        day=month=year=0; // All data member initialized to 0
    }

    // MyDate(int theday, int themonth, int theyear)
    MyDate(int day, int month, int year) // Parameterized Constructor
    {
        cout<<"Constructor with three int parameters called..."<<endl;

        //Assiging parameter values
        // "this" Pointer due to avoid name conflicting
        this -> day=day; // instance variable = local variable(passed by parameter)
        this -> month=month;
        this -> year=year;
    }

    ~MyDate() // Destructor
    {
        cout<<"Destructor called..."<<endl;
    }

    // Setter Function's
    void setDay(int day)
    {
        this->day=day;
    }
    void setMonth(int month)
    {
        this->month=month;
    }
    void setYear(int year)
    {
        this->year=year;
    }

    // Getter Function's
    int getDay(){
        return day;
    }
    int getMonth(){
        return this->month;
    }
    int getYear(){
        return year;
    }

    // Function to set all the attributes(data members) of the MyDate object
    void setDate(int day, int month, int year)
    {
        this -> day=day; // instance variable = local variable(passed by parameter)
        this -> month=month;
        this -> year=year;
    }
};

main()
{
    MyDate *dptr;           // Declared a pointer dptr to MyDate class object
    dptr = new MyDate[10];  // Created 10 Objects of MyDate, assigned the pointer to the first object to dptr pointer variable

    dptr[1]=MyDate(23,10,2003);

    delete[] dptr; // Deallocate and memory return to free store. If we not add this then memory leak will be possible

    // this program is incomple because you not invocked set and get function to call from main()
}

// #NOTE: All the function are requested to be inline automatically as tehe functions are defined within the class body.