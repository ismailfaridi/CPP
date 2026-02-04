#include <iostream>
using namespace std;

// # Templates
// 1. Function Templates
// 2. Class Templates

// ----------------------------All Explaination of Both on Book-----------------------------

/*
# Function Templates

Defining template function [template <generic datatype> -->  template<class variable>]
template <class T> // template and class is keyword. **class keyword is different than we have been using for defining the classes.
template <typename T> // equivalent

- When we define generic function it is independent of the datatype. DT will be defined later in the program on calling this function.
- Function arugment must contain atleast one generic datatype. [NOTE]

Limitations:
- We cannot store the declarations and definations of these functions in different files.
*/

/*
// Function overloading (BAD)
int reverse(int x)
{
    return (-x);
}
double reverse(double x)
{
    return (-x);
}

// Template function (GOOD)
// - One argument in the function should be generic data type, OR we can have More Than One.
// - In function definition we using T as generic data type.
template <class T> // one generic data type
T reverse(T x)     // one generic argument
{
    return (-x);
}

template <class T>       // One generic data type
void swapOur(T &x, T &y) // Two generic argument (passing reference)
{
    T temp;
    temp = x;
    x = y;
    y = temp;
}

// template <class Ismail, class Faridi> // (Two Generic Types) Two data types can be mised here

int main()
{
    int i = 3;
    double d = 44;
    reverse(i);
    reverse(d);
    // Compiler automatically detect i is an int. It uses template function to generate an int version of reverse function that is needed in the program at Compile Time. After the compilation all the code included in the program.
    // Compiler will generate two verison of reverse function, one with int and other with double. Then it will be compiledand the program will execute correctly. CODE REUSE!
    cout << reverse(i) << endl;
    cout << reverse(d) << endl;

    char a = 'a', b = 'b';
    swapOur(a, b); // Call the template function with arguments of the correct type
    cout << "a = " << a << ", b = " << b << endl;
    // *A copy is simple substitution of char with T. Just replace T with char in the swap function and remove the first line i.e. template<class T>, this is the function that the compiler will generate.
}
*/

/*
// template function of deciding a larger number
template <typename T> // One Generic Type
T larger(T x, T y) // Two Generic Arguments
{
    T big;
    if (x > y)
        big = x;
    else
        big = y;

    return (big); // return type is also T
}
int main()
{
    int i = 7, j = 12;
    double x = 4.5, y = 1.3;

    cout << "The larger of " << i << " and " << j << " is " << larger(i, j) << endl; // compiler generate int verison of the larger function
    cout << "The larger of " << x << " and " << y << " is " << larger(x, y) << endl; // compiler generate double verison of the larger function
    // *We have only defined one generic class type in the templatized function i.e. class T. Here we are trying to call it with an int and a double. The compiler does not know what to do with it. Either it should promote the int to double and call the double version or demote the double into int and call the int version. But the compiler will not make this decision. It will be a compile time error.
    // cout << "The larger of " << x << " and " << y << " is " << larger(i, y)<< endl;
}
*/

/*
template <class T, class U> // Two generic type
void larger(T val1, U val2) // Two Generic Arguments
{
    if (val1 > val2)
        cout << "First is larger" << endl;
    else
        cout << "First is not larger" << endl;
}

int main()
{
    larger(2.1, 9); // floating point, integer
    larger('G', 'A'); // Based on ASCII
}
*/

/*
# Overloading Template Functions
- *Under the techniques employed in function overloading, the functions have the same name but differ either by the number of arguments or the type of the arguments.
- Remember that the return type is not a differentiator when you are overloading the functions.
- The same rule applies to the template function.
*/

/*
// template function
template <typename T>
void inverse(T &x, T &y) // Reference passing (same name, two arugments)
{
    T temp;
    temp = x;
    x = y;
    y = temp;
}

// overloaded inverse fucntion
template <typename T>
T inverse(T x) // (same name, one arugments)
{
    return (-x);
}

int main()
{
    int i = 3, j = 5;
    // calling the templatized functions
    // inverse(i);
    cout << "i = " << inverse(i) << endl;
    inverse(i, j);
    cout << "i = " << i << ", j = " << j << endl;

    // inverse(i), the compiler will detect the inverse function with one argument and generate it's int code. However, on writing inverse (i, j), it will generate an int version of the inverse function which takes two parameters.
}
*/

/*
// # Explicitly Specifying the Type in a Template Function [IMPORTANT]

template <class T, class U> // (Two generic data types) We want T should be replaces by int. At the same time we want to pass it double.
T reverse(U x) // *Return type is T, while the arugment is type U. [Return type cannot force anything as it is used later in the assignment statement]
{
    return (-x); // (- - = +)
}

int main()
{
    double d = -8.8;

    cout << reverse<int>(d) << endl; // It will force T to become int, and force U to become of type double. It will take a double number and convert it into int and return it.
    cout << reverse<double>(d) << endl;         // calling the function as double reverse(double a)

    // It is like the Defualt Argument list. You cannot force U only while missing T. It has to go Left to Right.
    cout << reverse<int, double>(d) << endl; // Explicitly specify both T & U
    cout << reverse<double, int>(d) << endl;    // calling the function as double reverse(int)  [NOTE]
    cout << reverse<double, double>(d) << endl; // calling the function as double reverse(double a)
    cout << reverse<int, int>(d) << endl;       // calling the function as int reverse(int a)
}
*/

// # Template Functions and Objects
// - Can we use these templates with the member functions of a class? Yes, we can templatize member functions.
// - The operations used within template functions should be present in the *public* part of the class. [NOTE]

/*
// reverse Template Function
template <class T>
T reverse(T x) // t will replaces with object of the class PhoneCall
{
    return (-x); // -PhoneCall (*calling overloaded minus opeator and setting billcode to c) (minus unary opeator overloaded)
}

// Definition of a Class
class PhoneCall
{
private:
    int lengthOfCall; // duration of the call
    char billCode;    // c for cancelled, d for domestic, i for international, l for local
public:
    PhoneCall(const int l, const char b); // constructor
    // PhoneCall PhoneCall::operator-(void); // overloaded minus operator (return type)(Scope Resolution Operator: PhoneCall:: This indicates that the operator being overloaded is a member of the PhoneCall class)
    PhoneCall operator-(void); // - opeator is both unary and binary. Here is unary minus opeator overloaded
    int getLengthOfCall(){
        return lengthOfCall;
    }
    void showCall(void);
};

PhoneCall::PhoneCall(const int len = 0, const char b = 'l') // Default values
{
    lengthOfCall = len;
    billCode = b;
}

void PhoneCall::showCall(void)
{
    cout << "The duration of the call is " << lengthOfCall << endl;
    cout << "The code of the call is " << billCode << endl;
}

// overloaded minus operator
// PhoneCall PhoneCall::operator-(void)
// {
//     PhoneCall::billCode = 'c'; // setting billCode member of class to c(cancelled)
//     return (*this); // Returning object of PhoneCall Class
// }
PhoneCall PhoneCall::operator-(void) // - opeator is both unary and binary. Here is unary minus opeator overloaded
{
    billCode = 'c'; // setting c, means cancelled
    return *this; // Returning object of PhoneCall Class
}


int main()
{
    PhoneCall aCall(10, 'd');
    aCall.showCall();

    aCall = reverse(aCall); // Passing object to templatised function, and returning same class object
    aCall.showCall();
}
*/

// Minus opeator is lucky due to being Unary as well as Binary simultaneously.
// MORE EXPLAINATION ON BOOK-507 [MUST]

// ----------------------------------------------

/*
template <class T1, class T2>
float Average(T1 a, T2 b)
{
    float avg = (a + b) / 2.0;
    return avg;
}

template <typename T>
void ourSwap(T &a, T &b) // Reference
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    float a = Average(5, 2.5);
    printf("The average of these number is %.3f\n", a);

    int x=5, y=3;
    ourSwap(x, y);
    cout<<x<<endl<<y<<endl;
}
*/

/*
// class template
template <typename T>
class Demo
{
public:
    T data;
    Demo(T a)
    {
        data = a;
    }

    void display();
};

// defining function
template <class T>
void Demo<T>::display() // [NOTE]
{
    cout << data << endl;
}

int main()
{
    Demo<float> obj(3.14);
    cout << obj.data << endl;

    obj.display();
}
*/

/*
// This program not printng first function don't know why??
// Overloaded function and template function BUT Exact match
void func(float a)
{
    cout << "I am first func() " << a << endl;
}

template <class T>
void func(T a)
{
    cout << "I am templatised func() " << a << endl;
}

int main()
{
    // Which function will called bez exact match?
    func(123.45); // Exact match takes the highest priority.
}
*/