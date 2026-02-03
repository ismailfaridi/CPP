#include <iostream>
using namespace std;
/*
# Reference Data type
-A reference is a alias or synonym. If we want to give two names to same thing then we use reference.
-The references are useful in implementing a call by reference in an efficient fashion and writing the function very elegantly without using dereference operators

# Rules
-Reference variable must be initalize at the time of declaration.
-Reference variable is created for only those who exist
*/
/*
int main()
{
    int a=10;
    int &b=a; // RULES

    // **we will not use & operator to display(cout) the value of b. We will only use it at the time of declaration and later we don’t need it. The & is not reference operator rather it acts as reference declarator.
    cout<<"a value is: "<<a<<endl<<"Reference variable &b of a is: "<<b<<endl;

// Both are pointing to same memory location so if change either a or b value, then result will be reflect in both of them.
    // b++;
    a += 5;
    cout<<"a value is: "<<a<<endl<<"Reference variable &b of a is: "<<b<<endl;

    cout<<"Addres of a: "<<&a<<endl;
    cout<<"Addres of &b: "<<&b<<endl;
}
*/

/*
// Swap Program for orignal data must effect (to check use of References)

// !Nothing will be change in main() bez(call-by-value)
void swap1(int x, int y) // By Passing copy of the values
{
    int temp=y;
    y=x;
    x=temp;
}

// Pointers (call-by-reference) It's Work BUT not elegant, bez too many *'s
void swap2(int *i, int *j) // By Passing Address
{
    int temp = *i;
    *i=*j;
    *j=temp;
}

// Swap function using References (BEST METHOD)
void swap3(int &i, int &j) // Passing two references of integers (function is expecting i and j as a reference to an integer) By Passing Reference of the variables, so it automatically address part include
{
    int temp=i; // i,j treat as ordinary interger :)
    i=j;
    j=temp;
}

int main()
{
    int x=10, y=20;
    swap1(x,y);
    cout<<"Call-by-value - x: "<<x<<"  y: "<<y<<endl;

    swap2(&x,&y);
    cout<<"Call-by-Reference - x: "<<x<<"  y: "<<y<<endl;

    x=10, y=20;
    swap3(x,y); // NOTE: It is an ordinary call, BUT the funciton is expecting addresses which is automatically done. Memory location of integer are passed and the function is interchaging the original numbers :)
    cout<<"Swap using References - x: "<<x<<"  y: "<<y<<endl;
}
*/

// suppose big structure copy on stack and then and then function manipulate it. After conrol back to the caller program and will destroy that copy. BAD becasue we are copying on the stack and destroy it, sound bad
// To prevent any changes use const keyword with reference. It means that it is a reference to something but we cannot change it.

/*
// Program reference parameters for reducing overhead and eliminating pointer notation
struct bigone
{
    int serNo;
    char text[1000];    // string of 1000 chars
} bo={123,"This is a BIG structure"};   // same as in main(): struct bigone bo={123,"This is a BIG structure"};

// Three function prototype that have the structure as a parameter. (const for not change the values)
void valfunc(bigone v1);        // Call-by-Value
void ptrfunc(const bigone *p1); // Call-by-Pointer
void reffunc(const bigone &r1); // Call-by-Reference

int main()
{
    valfunc(bo);    // Passing variable itself
    ptrfunc(&bo);   // Passing address of the variable
    reffunc(bo);    // Passing reference to the variable (ambiguity due to ordinary variable)
}

// Function's Definition
void valfunc(bigone v1){
    cout<<"Value function: "<<v1.serNo<<endl;
    cout<<"Value function: "<<v1.text<<endl;
}

void ptrfunc(const bigone *p1){
    // NOTE: Pointer notation
    cout<<"Pointer function: "<<p1->serNo<<endl;
    cout<<"Pointer function: "<<p1->text<<endl;
}

void reffunc(const bigone &r1){
    cout<<"Reference function: "<<r1.serNo<<endl;
    cout<<"Reference function: "<<r1.text<<endl;
}
*/

/*
# IMPORTANT
The difference between pointers and references is that we can do arithmetic with pointers.
We can increment, decrement and reassign a pointer. This cannot be done with references.
**Arithmetic is not allowed with references. We cannot increment, decrement or reassign references.
*/

/*
# References as return values
A function itself can return a reference. The syntax of declaration of such a function
will be as under.
                    datatype& function_name (parameter list)
Suppose we have a function myfunc that returns the reference to an integer. The
declaration of it will be as:
                    int & myfunc();

Problem of *Dangling Reference* keep in mind, due to scope (global varialbes, aslo static variable too use)
So, never return a reference to a local variable otherswise, there will be a dangling reference.
*/

/*
// Besides passing parameters to a function, references can also be used to return values from a function

int num=0; // Global Variable

int& myfunc()
{
    return num;
}

int main()
{
    int i=myfunc();

    cout<<"The value of i = "<<i<<endl;
    cout<<"The value of num = "<<num<<endl;

    myfunc()=200; // num set to 200 (NOTE: We know that the left hand side of the assignment operator can only be a simple variable name, what we called l-value (left hand side value). It cannot be an expression, or a function call. But here in our program the function call is on left hand side of the assignment. Is it valid? In this case it is valid, because this function called num is returning a reference to a global variable. If it returns a reference, it means it is a synonym. It is like writing myNum = 200 ;)
    cout<<"After assignment the value of num = "<<num;
}
*/

/*
// Returning a reference from a function is typically used when you want to modify a variable outside of the function's scope or share a variable across different parts of your program. However, it should be done with caution to ensure the referenced variable remains valid.
int x = 5;
int& myfunc()
{
  return x; // Returning a reference to the variable x
}

int main() {
  myfunc() = 10; // Modifying the value of x through the reference returned by myfunc
  cout << x << endl; // Output: 10
}
*/
/*
int num; // global variable

int& test(); // function declaration

int main() {

  // assign 5 to num variable
  // equivalent to num = 5;
  test() = 5;

  cout << num;
}

// function definition
// returns the address of num variable
int& test() {
  return num;
}
*/

// -Data type followed by & sign, it’s a reference. int &i
// -& sign with a variable name then it is the address of the variable. &i