#include <iostream>
#include <string.h>
#include <stdlib.h>
#include <math.h>
using namespace std;

/*
# Assignment Operator
-Need when we assign one object to other (a=b)
-Default Assignment Operator: does member-wise assignment/copy.

# Use of Own Assignment operator rather default one
If default assignment operator is used here, the value of one pointer i.e. buf of one object will be assigned to buf of
the other object. It means there will be the *same address in the both objects*. Suppose we *delete the object s1*, the
destructor of this object will free the allocated memory while giving it back to the free store. Now the buf of s2 holds
the address of memory, which actually has gone to free store, (by the destructor of s1). It is no longer allocated, and
thus creates a problem.
Such problems are faced often while using default assignment operator. To avoid such problems, we have to write our own
assignment operator.

*Do error checking in case of + operator means concatenate two string means if lenght 30 then check both the obj string length, if
it is greate then we should provide it some logical behavior. if not greater then it should add.

*Each object should have its own space and value in memory for its string. So when we say (s2=s1), we make sure that the
address should not be assigned. But there should be properr space and the stirng shoudl be copied there.

**Whenever we use objects that allocate memory, it is important that an Assignment operator (=) should be defined for it.
Otherwise, the default operator will copy the values of address and pointers. The actual value and memory allocation will
not be done by it.
*/

/*
// Program with example of = operator, delete buf, buf=new char[length=1], strcpy(buf,s1.buf)
class String
{
private:
    char *buf; // Pointer to character(array)
public:
    // Constructor
    String();
    String(const char *s)
    {
        buf = new char[30]; // pointer storing 30 char space dynamically (String is nothing but an array of characters)
        strcpy(buf, s);
    }

    void display(){ cout<<buf<<endl; }

    // getting length of string
    int length(){ return strlen(buf); }

    // Overloading Our Own Assignment Operator
    void operator=(String &s1);
};

void String::operator=(String &s1) // passing myString object as parameter
{
    int length;
    length = s1.length();       // invoked length function to get length of charcter of myString
    delete buf;                 // *Free the memory of yourString(calling obj), bez if they already a value, and need new space that is large enough to store stirng of myString
    buf = new char[length+1];   // Assigning new dynamic memory to buf +1 for null character
    strcpy(buf, s1.buf);        // Now copying *Values myString into yourString obj
    // Now the buf of string of s1 has been copied in the buf of s2 that are located at different spaces in the memory. The advantage of it is that now if we delete one object s1 or s2, it will not affect the other one. The complete code of this example is given below.
}

int main()
{
    String myString("ISMAIL");
    cout<<"My String is: ";
    myString.display();

    String yourString("FARIDI");
    cout<<"Your String is: ";
    yourString.display();


    yourString = myString; // myString pass as argument to overloaded = operator
    cout<<"After assignment, Your String is = ";
    yourString.display();

    system("pause"); // prevent the console window from closing immediately after the program finishes execution (console-based program)
}
*/



/*
# this pointer
-How can we make this mechanism work with our String objects?
-In previous example we use s2=s1, and there is no return statement.
-As function not returning anything (void) then s3=s2=s1 doesn't work
-We have to use # 'this Pointer'

*Whenever an object calls a member function, the function implicitly gets a pointer from the
calling object. That pointer is known as this pointer. ‘this’ is a keyword. We cannot use
it as a variable name. ‘this’ pointer is present in the function, referring the calling object.

    buf;
    this->buf;
    (*this).buf; // () necessaray bez binding of dot stronger than * {object.buf} (whatever this points to)
-Above three statements are equivalent.
*/
/*
class demo
{
private:
    int num;

public:
    void display(){ cout<<num;}

    // *this Pointer* (represent where you are in class)
    demo(int num) // Compiler confuse because Data member and argument is same 'num', so this->
    {
        this->num = num;
    }
};

int main()
{
    int i, j, k = 5;

    i = j = k;
    cout << i << endl;
    i = j = ++k;
    cout << i << endl;

// this:
    demo obj(3);
    obj.display();
}
*/

// # Uses of this pointer:
// 1. Check against self-assignment
// 2. Returning this pointer from a function


/*
# Self Assignment (Dangerous)
-Self assignment is when someone assigns an object to itself. (x=x) (obj1=obj1) {it is not an error too}
-(s=s) The behavior of = operator that we have defined is that, fist it dlete buffer of calling object, later it tries
to thake buffer of the object on right hand side, which Already has been DELTED and trying to allocate space and
assign it to s. This is known as self-assignment.
-Self-assignment not directly used in the programs, but somethimes it is needed:
    String s, *sptr;
    sptr=&s;

// Later: Same effect as (s=s)
    s=*sptr; // Assign to s the object being pointed by sptr
*/
/*
// Checking... (Safe to use)
void String::operator=(const String &other)
{   
    // *If calling object(refered by this) is same as object being called, then do nothing!
    if(this == &other)
        return;
    
    delete buf;
    length=other.length;
    buf=new char[length+1];
    strcpy(buf, other.buf);
}
*/


/*
# Returning this pointer from a function
    s3 = s2 = s1;
-This s2=s1 must return a value in order to use in s3 assignment, so we need return statement.
-Thus, we are expanding our = assignment operator.
*/
/*
String &String::operator=(const String &other) // = operator function returns a reference to an object of type string & takes reference as an argument
{   
    // If calling and passed object are same, then do nothing and return
    if(this == &other)
        return;
    
    delete buf;
    length=other.length;
    buf=new char[length+1];
    strcpy(buf, other.buf);
    return *this; // this is referring to the calling object returns (s2=s1)i.e s2
}

int main()
{
    s3 = s2 = s1; // (s2=s1) return value (s3=s2{return value}) then (s3=s2)


    // Actually, we have been using this pointer in chained statements of cout:
    cout<<a<<b<<c; // a,b,c are any data type. << is left associative. first cout<<a executed. a reference to the calling object that is cout is being returned to the stream inseration <<. << sees cout on left hand side and thus the next <<b works. This all work is carried out by this pointer.

// d2=d1++; d2=d1+1; here we relize + operator and ++ operator shoudl return a value, similarly other operators should also.
//** Whenever we are writing arithmetic operator and want want that is can be used inchained statements (compound statements) then we have to return a value.
// Previous Date program Modified
    // We write this for all operator (i.e. +, ++, -, -+)
    Date& operator +=(int days);
Date& Date::operator+=(int days)
{
    for(int i=0; i<days; i++)
        *this++;
    return *this; // In function definition
}
}
*/

/*
class MagicNotebook {
private:
    std::vector<std::string> favoriteThings;

public:
    // The special way to copy the list from your friend's notebook to your own notebook
    MagicNotebook& operator=(const MagicNotebook& other) {
        // Start copying each item from your friend's list into your own list
        favoriteThings = other.favoriteThings;

        // Now, your notebook has the same list as your friend's notebook
        // You happily return your own notebook with the copied list
        return *this;
    }
};

int main() {
    MagicNotebook myNotebook, friendNotebook;

    // Pretend your friend has some favorite things listed in their notebook
    friendNotebook.favoriteThings = {"Chocolate", "Games", "Books"};

    // Use the special "=" operator to copy your friend's list into your notebook
    myNotebook = friendNotebook;

    // Now, your notebook has the same favorite things as your friend's notebook!
    // You both have the list: "Chocolate", "Games", "Books"
}
*/



/*
# Conversions (converting one type to other)
Rules:
-Both C and C++ have a set of rules for converting one type to another. These rules are used in the following situations
-When assigning a value. For example, if you assign an integer to a variable of type long, the compiler converts the integer to a long.
-When performing an arithmetic operation. For example, if you add an integer and a floating-point value, the compiler converts the integer to a float before it performs the addition.
-When passing an argument to a function; for example, if you pass an integer to a function that expects a long.
-When returning a value from a function; for example, if you return a float from a function that has double as its return type.

In all of these situations, the compiler performs the conversion implicitly. We can make the conversion explicit by using a cast expression.
*/

void Test(long l){
    cout<<l<<endl;
}

int main()
{
    int i;
    float f;
    // operation of int and float are different in memory, therefore we need to do some kind of conversion.
    f=i; // Language automatically convert (int) to (float) or whatever DT on LHS, and then does assignment.

    int ii=4; float ff=7.3;
    ff=ii; // 7.3=4 --> first convert (int) to (float) and then assignment
    cout<<ff<<endl;
    
    // If function defination expection argument of type (long), and we pass (integer)
    Test(10.7); // [function call]
    // [Returning a value from function has (long) return type]
    

    // WE CAN ALSO DO CONVERSION WITH OBJECTS OF OUR CLASSES!
    // We can defnied conversions b/w classes, or b/w a class and a built-in type.

    int x=7; float y=3.14;
    x=(float) y; // Normally this conversion is done by default but sometimes we have to force it
    cout<<x<<endl; // 3

    // We can do the conversion in constructor of the class & write a function



    double x=1/3; // store as double precision number in computer memory (0.3333...) no of 3's depends upon the space for a double precision number in memory
    cout<<x<<endl;

    double res=3*x; // result as (0.99999....) BUT 3*1/3 is 1 not 0.99999
    cout<<res<<endl; // 0

    cout<<3*1/3; // 1

    // So we can write FRACTION class, so we not worries of round off error, the trucation and conversions of int and float.
}


/*
// Fraction calss (NOT UNDERSTAND)
class Fraction
{
public:
    Fraction();
    Fraction(long num, long den);
    void display() const;
    Fraction operator+(const Fraction &second) const;
private:
    static long gcf(long first, long second); // Gratest Common factor
    long numerator, denominator;
};

Fraction::Fraction()
{
    numerator=0;
    denominator=1; // 1/0 not exist that's why 1
}

Fraction::Fraction(long num, long den)
{
    int factor;

    if(den == 0)
        den=1;
    
    numerator = num;
    denominator = den;

    if(den < 0)
    {
        numerator = -numerator;
        denominator = -denominator;
    }

    factor=gcf(num,den); // Calling private member function

    if(factor>1)
    {
        numerator /= factor;
        denominator /= factor;
    }
}

void Fraction::display() const
{
    cout << numerator << "/" << denominator;
}

Fraction Fraction::operator+(const Fraction &second) const
{
    long factor, mult1, mult2;
    
    factor = gcf(denominator, second.denominator); // Calling private member function
    mult1 = denominator / factor;
    mult2 = second.denominator / factor;

    return Fraction(numerator * mult2 + second.numerator * mult1, denominator * mult2);
}

// Gratest Common factor (For example, the GCF of 8 and 12 is 4 because 4 is the largest number that divides both 8 and 12 exactly.)
// Computed using iterative version of Euclid's algorithm
long Fraction::gcf(long first, long second)
{
    int temp;
    
    first=labs(first);
    second=labs(second);

    while(second>0)
    {
        temp = first % second;
        first = second;
        second = temp;
    }

    return first;
}

int main()
{
    Fraction a, b(23,11), c(2,3);

    a = b + c;
    a.display();

    cout<<endl;
    system("pause");
}
*/

// Once currency text read in P-406 as bank store number in string






/* --------------------------------------------------------------------------------------------------------- */
/*
class A
{
private:
    string name;

public:
    A(string n)
    {
        name = n;
    }

    void display() { cout << "Name: " << name << endl; }

    // *Assignment operator* ????
    // void operator=(A obj) // Binary operator so passing obj1
    // {
    //     name = obj.name;
    // }

    // *this Pointer* (represent where you are in class)
    A(string name) // Confusion because DM and argument is same 'name'
    {
        this->name = name;
    }

    // *Returning this pointer from a function*
    A operator=(A obj)
    {
        // object who call the function {obj2} 'this' will return their value
        return *this; // Full class return, so function return type also class name
    }
};

int main()
{
    A obj1("Ismail Faridi"), obj2("Nauman Faridi");
    obj1.display();
    obj2.display();

    cout << "After assign name obj1 to obj2..." << endl;
    obj2 = obj1;
    obj2.display();

    // *Self Assignment*
    int a, *ptr;
    ptr = &a;

    // obj2 call that, so obj2 return (obj2 itself calling and returning value to itself)
    obj2 = obj1; // So, same value is returned and not changed


    // *Conversion*
    int i=4; float f=7.3;
    f=i;
    cout<<f;
    // 4+7.3 --> first convert to float and then =

    Test(10); // [function call] compiler first convert int to double

    // [getting value form function] comiler convert float to double


    double x = 1 / 3; // store as 0.3333...
    cout << x;
    double res = 3 * x; // 0.99999....
    // BUT 3*1/3 is 1 not 0.99999
    cout << res << endl; // GIVING 0 as a result don't know why?

    cout << 3 * 1 / 3; // 1
}
*/

/*
class string
{
private:
    char buf[100]; // buf is pointer to start of memory location
public:
    // Constructor and Destructor
    string();
    ~string();
};

// Now object doesn't effect another one
void string::operator=(string &s1)
{
    delete buf;
    buf = new char[s1.buf + 1];
    strcpy(buf, s1.buf);
}

int main()
{
    string s1("This is a test"), s2;
    s2 = s1; // **Same buf address is found in both of these objects

    // s2=s1; s2 is calling object of function, and s1 pass as argument to a function

    int i = 5, j = 10, k = 15;
    // i=j;
    // k=i;
    i = j = k;
    k = i = j;

    k = i = ++j;

    string s, *sptr; // sptr is a pointer to a string object
    sptr = &s;
    // after some statements
    s = *sptr;
    // s=s issue created


    // CONVERSIONS
    int i;
    float x;
    x=i; // i promote to float and does assignment
    i=x; // float convert to int and assignment

    Date d; // class is a user defined data type
    int i;
    d=i; // ??

    int i;
    float x;
    x=(float)i; // cast

    double x=1/3; // 0.33333
    x*3; // 0.99999 ):
}
*/