#include <iostream>
using namespace std;

/*
# Template Classes

Syntax of the template class:
    template <class T> // class/typename
    class class_name()
    {
        // definition of class
    };

- (The member functions are normally defined outside the class.)
- Define the member functions of the template class: [IMPORTANT]
    template <class T>
    return_type class_name<T>::function_name(argument list)
    {
        // function body
    }

-*when we use the class in main program or other function, the objects of this class are declared.
*/

/*
// Definition of the class
template <class T>
class Number
{
private:
    T myNumber;
public:
    Number();   // Default Constructor
    Number(T n);// Parametrized Constructor
    void display();
};

int main()
{
    // Creting an object of this class for an Integer Type.
    Number<int>obj; // Read as: obj is an object of class Number and its Parameter is an int.
    Number<double>y;// y will be an object with the data member of type double. Again, the entier copy of the class will be created with double everywhere instead of T.
}
*/

/*
// [IMPORTANT]
template <class T>
class Number
{
private:
    T myNumber;
public:
    Number(T n);// Parametrized Constructor
    void display();
};

template <class T>
Number<T>::Number(T n) : myNumber(n) {}

template <class T>
void Number<T>::display()
{
    cout << "Number: " << myNumber ;
}

int main()
{
    Number<float>pi(3.14);
    pi.display();
}
*/

/*
# Class Templates and Nontype Parameters

    template <class T, int element>

- The non-generic type (i.e. int) will be treated as a constant in the class definition.

In the class definition, wherever we use the name element, it will be replaced by the value passed to it.
Arrays when declared and given a number in square brackets, the number will be a constant. Similarly, while
using with the # sign, we associate a name with a number which is a constant. Here the non-type parameter in
a way behaves like a constant. We can use it to give a dimension to the things. Instantiating a class, we not
only replace T but also provide a value for the non-type parameter defined in the class definition.
*/

/*
template <typename T, int Size>
class SimpleArray {
public:
    T data[Size];

    T& operator[](int index) {
        return data[index];
    }

    const T& operator[](int index) const {
        return data[index];
    }
};

int main() {
    SimpleArray<double, 3> myArray; // passing non-type parameter values also

    myArray[0] = 1.1;
    myArray[1] = 2.2;
    myArray[2] = 3.3;

    for (int i = 0; i < 3; ++i) {
        cout << "myArray[" << i << "] = " << myArray[i] << endl;
    }

    return 0;
}
*/

/*
# Templates and Static Members
NOT UNDERSTAND
BOOK PAGE-512
*/
/*
template <class T>
class Number
{
private:
    T myNumber;
public:
    Number(T n);// Parametrized Constructor
    void display();
    static ismail;
};

int main()
{
    Number<int>i(5);
    Number<double>d(123);
// *There will be one static value for different object created with type int while another static
// value for different objects created for type double. So, this static value is not class wide.
}
*/

/*
// Each class template instantiation has its own copy of any static data members. [IMPORTANT]
template <typename T>
class Counter {
private:
    static int count; // static member variable
public:
    Counter() {
        count++;
    }
    ~Counter() {
        count--;
    }

    static int getCount() // static member function to access static DM
    {
        return count; // returing count variable
    }
};

// Initializaiton of static data member
template <typename T>
int Counter<T>::count = 0;

int main() {
    // Objects
    Counter<int> c1;
    Counter<double> c2;
    Counter<char> c3;

    cout << "Count: " << Counter<int>::getCount() << endl;
    cout << "Count: " << c3.getCount() << endl;
}
*/

/*
# Templates and Friend Functions
[PLEASE MUST CHECK BOOK PAGE-513]

friend f();
friend class Y;
friend A::f()
<T> with function f becomes specific
*/

/*
// NOT COMPLETE CODE
// Example (STACK->LIFO)
template <class T>
class Stack
{
private:
    int size;
    T array[]; // generic array (fixed size array)
public:
    Stack(); // constructor

    // *Utility Functions*
    void push(T); // push element on stack
    T pop();      // get element from stack

    // Checking stack empty or full (true or false) {We cannot store elements more than that size in the stack}
    bool isEmpty();
    bool isFull()
};

// definition of the functions of the class use <T> [uncomplete]

int main()
{
    Stack<int>x;
    Stack<double>x;
}
*/

/*
// Program
template <class T>
class Generic // Templitised Class
{
private:
    T instance;

public:
    Generic(T i); // Parameterized generic constructor
    void print(void);
};

// generic constructor
template <class T>
Generic<T>::Generic(T i) // [NOTE]
{
    instance = i;
}

template <class T>
void Generic<T>::print(void) // [NOTE]
{
    cout << "Generic printing: " << endl;
    cout << instance << endl;
}

class Employee // Normal Class
{
private:
    int idNum;
    double salary;

public:
    Employee(int id);                                            // Parametrized Constructor
    friend ostream &operator<<(ostream &out, const Employee &e); // Overloading << stream insertion opeator as member(friend)
};

Employee::Employee(int id = 0)
{
    idNum = id;
    salary = 4.9;
}

ostream &operator<<(ostream &out, const Employee &emp)
{
    out << "Employee number " << emp.idNum;
    out << " Salary " << emp.salary;
    return (out);
}

int main()
{
    // Objects
    Generic<int> anInt(7);
    Generic<double> someMoney(6.65);
    Generic<Employee> aWorker(333); // User-defined data type i.e Employee (class)

    anInt.print();
    someMoney.print();
    aWorker.print(); // call the generic print, in this print << overloaded come to Employee class and print out
}
*/

// ADVANTAGES AND DISADVANTAGES
// STANDARD TEMPLATE LIBRARY (STL)
// ALL THE THING IN BOOK PAGE 517

/*
template <class T1 = int, class T2 = float> // Default parameters
class num
{
public:
    T1 a;
    T2 b;

    num(T1 x, T2 y)
    {
        a = x;
        b = y;

        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
    }
};

int main()
{
    num<> obj(4, 3.14);               // <> blank, mean parameter type consider
    num<float, char> obj1(3.14, 'C'); // We specify type, also check template
}
*/