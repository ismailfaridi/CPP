#include <iostream>
#include <string.h>
using namespace std;
/*
// # Memory Allocation in C
struct dt{
    int integer;
    float floatingpoint;
};

class Date
{
public:
    int month;
};

int main()
{
    struct dt ismail; // Declared an object of structure type
    // Access and assign value to data member inside structure
    ismail.integer=755;
    ismail.floatingpoint=3.14;

    cout<<ismail.integer<<endl;

    struct dt* faridi; // Declared a pointer of a structure type
    faridi=&ismail; // Pointer is pointing to ismail object now

    // Access the individual data member and assigning value
    faridi -> integer=123; // -> due to pointer
    faridi -> floatingpoint=2.17;

    cout<<faridi->floatingpoint<<endl;


// Memory allocation in C: malloc(), calloc(), realloc(). Using these function memory is allocated at RunTime from heap dynamically while program is running.
// In C language, the region of memory allocated at runtime is called Heap.
// In C++ language, the region of available memory is called Free Store.

    Date *datePtr; // Declared a pointer of type Date
    int i;

    datePtr=(Date*)malloc(sizeof(Date)); // Used malloc() to allocate memory

    // Accessing the Month member variable directly
    i = datePtr -> month=7;

    cout<<"Month: "<<i;

    free(datePtr); // Used free() to deallocate memory
}
*/


/*
// # Memory Allocation in C++
// -Whenever we allocate memory dynamically, it is allocated from Free Store at Runtime.
// -In C malloc() return NULL pointer, if memory is not availble.
// -In C++ 0 is returned, if memory is not sufficient enough. Therfore, it it good the check the returned value against 0 for failure of the new operator.

class Date{
public:
    int day;
    int month;
    int year;
    void funk();
};

int main()
{
    // (1) Memory allocate from "Free Store". (2) Return Pointer of type required type pointing to this region of memory
    new int;
    new float;
    new char;

    int *iptr;
    iptr=new int(4);
    cout<<iptr<<"  "<<*iptr<<endl;

    delete iptr; // Responsibility: delete operator Deallocate the allocated memory that is returned back to Free Store for usage ahead.

    // iptr=nullptr; // Important
    // cout<<iptr<<"  "<<*iptr; Undefined behavior


    int *arrPtr;
    arrPtr= new int[100000000]; // allocate memory for 10 int dynamically in array
// 0 return checking (if memory is not available)
   
    delete[] arrPtr;
    
    
// *New Operator and Classes*
    Date *dptr; // dptr is a pointer to an Object of type Date

    // Create object using new opeartor. Class is a user-defined Data-type, whenever we use them in our programs, these are used in the same manner as primitive data types.
    dptr = new Date; // Whatever amount of memory is required for Date Object, is allocated from Free Store. A pointer to Date type is returned back and assigned to dptr pointer variable. (new operator automatically determine the size of data-type/ Date object and allocate memory before returning a pointer of Date * type.)

    Date mydate;
    cout<<sizeof(mydate)<<endl; // 12 (4 bytes for each date, month, year variable. Excluding the member function part)
    cout<<sizeof(dptr)<<endl;   // 4

    dptr= (Date*) malloc(sizeof(Date)); // Allocate same memory as dptr=new Date;
    cout<<sizeof(dptr)<<endl; // 4


    Date *objPtr = new Date; // new is also create an object of type Date.


    Date *sptr;             // Declare a pointer variable of type Date
    sptr = new Date[10];    // Dynamically allocate memory for aarray of 10 Date Objects and assign its address to sptr
    // Date fourthObject = sptr[3]; // Access the fourth object (index 3) using array indexing
}
*/

/* 7. Program */

/*
// 'this' Pointer Keyword (use when instance and local variable name are same)
class A
{
private:
    int a,b; // instance variable
public:
    // Parametrized Constructor
    // A(int x, int y)
    A(int a, int b) // Instance variable and local variable name are same, so use 'this' keyword
    {
        // a=x; b=y;
        // a=a; b=b; // Here naming conflicting, and compiler confused, so:

        this->a=a; // instance variable = local variable(passed by parameter)
        this->b=b;
    }

    void show()
    {
        cout<<a<<"  "<<b<<endl;
    }
};

int main()
{
    A obj(10,20);
    obj.show();
}
*/


/*
// Classes and Structures in C++
struct MyStruct {
    public:
        int publicMember;   // Public member
    
    private:
        int privateMember;  // Private member (We can't access directly, we need function/methods)

    public:
        void setPrivateMember(int value){
            privateMember=value;
        }

        int getPrivateMember(){
            return privateMember;
        }
};

int main(){
    MyStruct obj;

    obj.publicMember=10;
    cout<<obj.publicMember<<endl;

    // obj.publicMember=20;
    // cout<<obj.privateMember; // Give Error due to private:

    obj.setPrivateMember(20);
    cout<<obj.getPrivateMember();
}
*/

/*
// New operator and Constructors | Delete Operator and Classes
class student
{
private:
    char *name; // Pointer
    int roll_number, age, height;

public:
    // Constructor
    student(char* name)
    {
        // *Calling a new from inside a constructor*
        this->name =  new char (strlen(name)+1); // Dynamically memory allocated for name from free store
        strcpy(this->name, name);
        // strcpy(char *s1, const char *s2) copies string s2 into character array s1. The value of s1 is returned.
    
        roll_number=age=height=0;
    }

    void display()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Roll Number: "<<roll_number<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Height: "<<height<<endl;
    }

    // Destructor (When an object is no more needed)
    ~student() {
        delete[] name; // **Use this in class because Calling a new from inside a constructor, and appropiate location inside the class is destructor of a class.
    }
};

int main()
{
    char *s1Name="Ismail Faridi";

    student obj(s1Name);
    obj.display();
}
*/





/* ------------------------------------------------------------------------ */
/*
class Shop{
    // Arrays
    int itemId[100];
    int itemPrice[100];
    int counter;
public:
    void initCounter(void)
    {
        counter=0;
    }
    void setPrice(void);
    void displayPrice(void);
};

void Shop::setPrice(void){
    cout<<"Enter Id of your item no "<<counter+1<<": ";
    cin>>itemId[counter];
    cout<<"Enter Price of your item: ";
    cin>>itemPrice[counter];
    counter++;
}

void Shop::displayPrice(void){
    for (int i = 0; i < counter; i++)
    {
        cout<<"\nThe Price of item with Id "<<itemId[i]<<" is "<<itemPrice[i]<<endl;
    }
}

int main()
{
    Shop dukaan;

    dukaan.initCounter();

    dukaan.setPrice();
    dukaan.setPrice();
    dukaan.setPrice();

    dukaan.displayPrice();
}
*/
/*
class Employee{
private:
    int id;
    // Static Variable
    static int count;
public:
    void setData(void)
    {
        cout<<"\nEnter the Id: ";
        cin>>id;
        count++;
    }
    void getData(void)
    {
        cout<<"The Id of this employee is "<<id<<" and this is employee number "<<count;
    }

    // Static Function (only access to Static member, function)
    static void getCount(void)
    {
        // cout<<id; throws an error
        cout<<"\nThe value of count is "<<count<<endl;
    }
};

// count is the static data member of class Employee
int Employee::count; // By Default initalize to 0
// int Employee::count=1000; counting start from 1000

int main()
{
    Employee ismail, faridi;

    ismail.setData();
    ismail.getData();
    Employee::getCount();

    faridi.setData();
    faridi.getData();
    Employee::getCount();
}
*/