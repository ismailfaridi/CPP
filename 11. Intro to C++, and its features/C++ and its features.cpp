#include <iostream>
#include <string> // for last program
using namespace std;

/*
Introduction to C++
# Rules for Structured Programming
- Do Modular Programming
- Write small function
- Every function should perform a specific well defined task
- Function should obey single entry single exit rule

Also have limitation

Early 1980's Bjarne Stroustrup at Bell Labs started working in enhancing C, result was C++.
- C with Classes
- C++
- (then c++ version) Java {some people called java as C plus plus minus}
*/

// # Facilities provided by C++ over C are:

/*
// *Default Function Arguments* (90% of calls squaring the number x in problem, and  most of the time with parameters values of i as 1 and x as 10.5)
void f(int i=1, double x=10.5) // Default value of parameter is provided inside the function prototype or function definition
{
    cout<<"i = "<<i<<endl;
    cout<<"x = "<<x<<endl;
}

//*NOTE* As arguments are assigned to parameters from left to right, then it is very important to note that default value should be on the extreme right of the parameter list and on left most is the value that we want to change if we want.
// void f1(int i; double x=10.5){} // Right to left

    // f(,3.14); This is not work (left to right)



void show(int=1, float=2.3, long=4); // Prototype [NOTE]

int main()
{
    f();
    f(2); // Passed value to Left most parameter (Left to Right)
    // f(,2); NOT ALLOWED
    f(2,4.5);

    show();
    show(5);
    show(6, 7.8);
    show(6, 10.11, 12L);
}

void show(int first, float second, long third) // [NOTE]
{
    cout<<"\nfirst = "<<first;
    cout<<", second = "<<second;
    cout<<", third = "<<third;
}
*/


/*
// *Placement of Variable Declarations*
int main()
{
    // for(int i=0; i<3; i++)
    // {
    //     // i is outside of {}
    // }
    // i=50; THROUGHING ERROR ????? NOT WORKING NOW, bez local scope
}
*/

/*
// *Inline Functions*
// - This is directive to compiler and it causes the full definintion of the function to be inserted in each place the function is called. It eliminates the overhead of calling function (such as loading parameters onto the stack).
//  Disadvantge:
// - If we are written 10 lines inside the function and we call 100 times then result in 1000 lines in our code. So it make our program size significantly larger.
// - Inline directive is a request to the compiler to treat the function as inline. The comipler is on its own to accept or reject the request of inling. To know the request to make it inline or not, is possible throught the program’s debugging.
// - **Function larger than few lines are not expanded inline even if they are declared with the inline keyword.
//  Advantages:
// 1. Behave as expected like a function and don’t have any side effects.
// 2. Automatic type checking for parameters.

// Parametrized Macro Disadvantages:
// 1. Brackets issue
// 2. Secondly, macros are replaced with preprocessor not by the compiler, therefore, they are not aware of the data types.


// Parametrized Macro
#define square(x) (x)*(x)
// #define square1(x) x*x

// inline returnType functionName(parameters) {
// }

// Macro VS Inline Function
#define max(A,B) ((A)>(B) ? (A):(B)) // If A>B then print A, otherwise B

inline int f(int a, int b)
{
    if(a>b)
        return a;
    return b;
}

int main()
{
    cout<<square(2)<<endl; // (2+4)*(2+4)
    // cout<<square1(2+4)<<endl; 2+(4*2)+4 due to precedence incrrect result
    // Secondly, macros are replaced with preprocessor not by the compiler, therefore, they are not aware of the data types.
    cout<<max(99,2)<<endl<<endl;

    int i,x,y;
    x=23; y=45;

    i=max(x++,y++); // y=47? SIDE-EFFECT (Large value increment twice) ((x++)>(y++) ? (x++):(y++))  y in this case incremented twice
    cout<<"x = "<<x<<" y = "<<y<<endl; // x and y replaced

    x=23; y=45; i=0;
    i=f(x++, y++); // Work as expected (compiler doe the type checking and pass the parmeter in the same was as normal function calls)
    cout<<"x = "<<x<<" y = "<<y<<endl; // x and y not replaced
    cout<<i;
}
*/


//*Function Overloading*
// - Using the same name to perform multiple tasks or different task depending on the situation.
// - Separate function, data type, but name same, return type can be different if we want to change.
// - The differentiation comes from the paramters, which are passed to these functions. Compiler automatically determine that 10.5 is not an intger, is either a float or double. **Hence, the compiler determines which function to invoke based on the number and types of arguments provided, rather than solely relying on the return type.**

/*
// Program just for demonstration: basically (num, power)
// double sqrt(int d) WRONG: due to return type
double sqrt(double d)
{
    double sq=d*d;
    return sq;
}

int sqrt(int a)
{
    int sq=a*a;
    return sq;
}

int sqrt(int a, int b)
{
    int sq=(a*a) * (b*b);
    return sq;
}

int sqrt(int a, int b, int c)
{
    int sq=(a*a) * (b*b) * (c*c);
    return sq;
}

int main()
{
    int i;
    double j;

    // Compiler automatically find there own presentation in function
    i=sqrt(5);
    cout<<i<<endl;
    i=sqrt(2,4);
    cout<<i<<endl;
    cout<<sqrt(2,4,6)<<endl;

    j=sqrt(10.5);
    cout<<j<<endl;
}
*/
/*
void print(int i){
    cout<<"The value of the integer is: "<<i;
}
void print(double d){
    cout<<"\nThe value of the double is: "<<d;
}
void print(char* s){
    cout<<"\nThe value of the string is: "<<s;
}

int main()
{
    int i=100; double d=123.12; char s[30]="This is a test string";

    print(i);
    print(d);
    print(s);
}
*/
/*
inline void stringCopy(char *dest, const char *src)
{
    strcpy(dest,src);
}
inline void stringCopy(char *dest, const char *src, int len)
{
    strncpy(dest, src, len);
}

// When a variable is declared as static inside a function or method, it means that the variable's memory is allocated for the entire duration of the program execution, rather than being allocated and deallocated each time the function is called.
static char stringa[20], stringb[20]; // Calls another standard C library function
int main()
{
    stringCopy(stringa, "That"); // copy 'that' into array stringa
    stringCopy(stringb, "This is a string", 4); // copy first 4 character to stringb array
    
    cout<<stringb<<" and "<< stringa; // This and That
}
*/