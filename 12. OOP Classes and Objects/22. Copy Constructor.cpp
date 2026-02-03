#include <iostream>
using namespace std;

/*
Pointers
References
Call by value & Call by Reference
Dynamic Memory Allocation (new, delete operator. Allocate from free store at runtime)
-->BOOK P-468
*/
/*
int main()
{
    int *ptr;
    ptr = new int; // no variable name but memory address

    cout << *ptr << endl;
    // Our responsibility to deallocate memory allocated with new
    delete (ptr);

    ptr = new int[10]; // array of 10 integers
    delete[] ptr;      // Deallocate 10 integers successfully

    // After delete pointer points to nothing, so it's a free pointer and can be reused.
}
*/

/*
class Matrix
{
private:
    int *m;
public:
    Matrix(int rows, int cols)
    {
        // We cannot define 2-dimension array inside the class as it negates the concept of extensibility. (new int[r][c]  can't write this).
        m = new int[rows*cols];
    }
    ~Matrix()
    {
        delete []m; // Whenver we have a class in which the constructor allocates dynamic memory, it is necessary to provide a destructor that frees the memory.
    }
};

int main()
{
    Matrix obj(3,3);
}
*/



/*
// *Assignment and Initialization*
class Matrix
{
    int *m;
public:
    Matrix()
    {
        m=new int[4];
    }
};

int main()
{
    int i=0; // Initalization

    int j;
    j=0; // Assignment
    // This has same effect but the beehavior is different. At first space is allocated for i before assigning a value to it.

    // Same applies whenver we create an object.
    Matrix m1, m2; // m1 is fully quialified developed object
    m2=m1; // It is an Assignment Statement. (member ot member assignment) If we have not defined overloaded operator of assignment the default assingmentof C will be carried out.

    // BUT problem is that if m1 have pointer (int *m) pointing to some memory, if we do this member to member assignment
    // then m2 will also have same address of memory. This is serious problem. If we deallocate m1 memory and goes back to free store
    // then m2 will still have that memory address that can cause problems. Therefore we have to write assignment operator of our own, that will allocates spearaate memory for one object and copies the values of the second object into that space.
    // So whenever we have a class with dynamic memory allocation there is a need for writing an assignmetn operator for it.
}
*/


/*
# Copy Constructor
-->BOOK P-473
-Create a complete copy of the object.
-We want that in the copy of the object the pointer value must not point to the same memory location.
-*So we have to use Copy Constructor. That means constructor that will Create a new object with a full copy of the other object.
-*This is also known as deep copy as opposed to shallow copy. Shallow copy makes memeber to member copy of the object wihtout taking care whether the pointer is a pointer or an ordinary variable.

The basic line in the synatx of the copy constructor is that we are trying to create a new object by passing
an object of the same class as argument. Prototype:
    Matrix(Matrix &); // Reference of the object of type Matrix will be passed

whenever we write a copy constructor, there is need to be very cautious. We have to allocate a new memory for that copy.
When we go into this copy constructor, at first, ****it is determined that how much memory the original object**** has allocated?
Since we pass the object, so all the queries might have answers. For example, in case of Matrix class, we can find the number
of rows and columns. We create a temporary object inside the constructor and allocate it a memory. Then the values of memory
of the original object are copied into this memory. Now the pointer of this new object will point to this new location. As
the constructor returns nothing and just creates a new object, so there is no return statement in the constructor.

-So a copy constructor is critically useful. It is used when we want to create a duplicate copy of an object. It is always used whenever we want to do a call by value into a function to which an object is being passed, and the object is of a class in which we have allocated the memory dynamically.
*/


/* Syntax error not as requied just example check, not sure it is correct
class Matrix
{
public:
    Matrix(Matrix &); // Prototype of Copy Constructor
};

Matrix::Matrix(const Matrix &other)
{
    size=other.size; // size is a function to determin the memory allocated by object
    m=new int[size];
    copyvalues(m, other);
}

int main()
{
    Matrix a(3,3);

    Matrix b(a); // This statement makes a complete copy of already created object a and a new object b is created. This new object has its own pointer and own memory allocation.
}
*/



#include <string.h> // strlen, strcpy

class String
{
private:
    char *c; // hold memory address of the character array
public:
    void copy(char *s)
    {
        c=s;
    }

    // Getting the length of the string
    int length() const
    {
        return strlen(c);
    }
    
    String();
    String(const char *s)
    {
        c= new char[30]; // Dynamic memory Allocation
        strcpy(c,s); // copying string s into charcter array c. value of c is return
    }

    // Copy Constructor
    String(const String &other);

    void print(){cout<<c<<endl;}

    ~String()
    {
        delete []c;
    }
};

// Definintion of copy constructor
String::String(const String &other)
{
    int length;
    length=other.length(); // **Length function call to determine how much memory the original object has allocated
    c=new char[length+1];
    strcpy(c, other.c);
}

int main()
{
    String s1("test1");
    cout<<"The string of s1 is ";
    s1.print();

    // Self-Assignment checking ): BOOK P-477 (MUST)
    // String s2 = s1; // (As we have written no copy constructor, C will provide the default copy constructor{member-to-member copy})
    
    String s2(s1); // Complete copy of s1 object into independent s2
    cout<<"The string of s2 is ";
    s2.print(); // (test1)
    

    s1.copy("A new string"); // Assigning new value to string s1
    cout<<"The string of s1 is ";
    s1.print();

    cout<<"The string of s2 is ";
    s2.print(); // (test1)
}

// BOOK P-477 (MUST) EXPLAIN ASSIGNMENT OPERATOR (m2=m2 and m1=m2)

// As we have written no copy constructor, C will provide the default copy constructor{member-to-member copy.
// Whenever we create an object and initalize it in the declaration line, it calls the copy constructor. {Matrix m2=m1}


/*
# Rules for using Dynamic Memory Allocation
-Whenever we have a class in which we do dynamic memory allocation, there are some rules that should be followed.
1. First, we must define a constructor for it. Otherwise, we will not be able to carry out dynamic memory allocation. This constructor should be such that it gets memory from the free store, initializes the object properly, sets the value of the pointer and returns a fully constructed object.
2. Secondly, we must write an assignment operator for that class. This assignment operator should first check the self-assignment and then make a deep copy.. So that a properly constructed object should be achieved.
3. Thirdly, as we are doing dynamic memory allocation in the constructor, it is necessary to provide a destructor. This destructor should free the allocated memory. These three rules are must to follow.
*/

/*
In function calling, when we do the call by value, the copy constructor is called.
On the other hand, in call by reference, copy constructor is not called and the address of the orginal object is passed.
*/

// **Usage of Copy Constructor & Summary** Page-479 (MUST)

















// IMPORTANT
/*
# Copy Constructor
-The copy constructor in C++ is used to copy data of one object to another object.

Rules:
-Must be in the public area of the class.
-Doesn't have any return type even void.
-Same name as class.
-Has one parameter same type class it belong to.

-Destructor is necessary to releast the memory (new->delete)

class-name(class-name &ref){ // code }
*/
/*
class A
{
private:
    int a, b;

public:
    A(int x, int y)
    {
        a = x;
        b = y;
    }

    // Copy Constructor
    A(A &ref)
    {
        a = ref.a;
        b = ref.b;
    }

    void show() { cout << a << "  " << b << endl; }
};

int main()
{
    A obj1(10, 20);
    A obj2 = obj1; // Copying obj1 value to obj2

    obj1.show();
    obj2.show();
}
*/