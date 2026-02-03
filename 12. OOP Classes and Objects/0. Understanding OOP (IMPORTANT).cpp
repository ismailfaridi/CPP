#include <iostream>
using namespace std;

/*
# Access Specifier (C++)
private:     --> Access by Memeber function & Friend function
protected:   --> (Inheritance) Base Class & Derive Class
public:      --> Member function & outside (everywhere)
*/

/*
class A
{
private:
    int a, b;
public:
    void show()
    {
        a=10; b=20;
        cout<<a<<endl<<b<<endl;
    }

    friend class B; // Class A friend of class B
};

class B
{
public:
    void display(A ref) // A ref help in access a and b
    {
        ref.a=30; ref.b=40;
        cout<<ref.a<<endl<<ref.b;
    }
};

int main()
{
    A obj;
    B obj2;

    obj.show();
    obj2.display(obj); // class A object passing
}
*/
/*
class Base
{
protected:
    int a, b;
public:
    void show()
    {
        a=10; b=20;
        cout << a << endl << b <<endl;
    }
};

// class Derive:protected Base // Protectly inherit from Base class
class Derive:public Base
{
public:
    void display()
    {
        a=30; b=40;
        cout<< a << endl << b <<endl;
    }
};

int main()
{
    // Always create an object of Derive class since Derive class has access to member functions and its own
    Derive obj;

    obj.display();
    obj.show(); // Calling Base class member function using Derive class
}
*/
/*
class A
{
public:
    int a;
    // void show()
    // {
    //     a = 10;
    //     cout<<"Inside class "<<a<<endl;
    // }
    void show();
};

void A::show() // Scope Resolution Operator (::)
{
    a=5;
    cout<<"Outside class "<<a<<endl;
}

int main()
{
    A obj;

    obj.show();
    
    obj.a=20;
    cout<<"Outside class from main() "<<obj.a;
}
*/

/*
# Constructor
- Constructor is a special type of function which has a same name as class name.
- Constructor is being automatically call at the time of object declaration.
- The return type of the constructor is the class type.

# Destructor
- Destructor is a special member funcion that is executed automatically when an object is destroyed that has been created by the constructor.
- Destructor are used to de-allocate the memory that has been allocated for the object by the constructor.
- A destructor declaration should always begin with the tilde (~) symbol.
*/

/*
class Test
{
public:
    Test() // Constructor
    {
    int n=10;
    cout<<n<<endl;
    }
    
    ~Test() // Destructor
    {
        cout<<"Object destroyed!"<<endl;
    }
};

int main()
{
    Test obj; // Constructor & Destructor Automatically Called
}
*/

/*
# Why we use Constructor in C++
Constructor is a special member funciton of class which is used to **create and initialize the objects**.
Features:
- A constructor can only have one access modifier, which is public.
- A constructor is never inherited(other class private and protected data member to another class using inheritance) and overridden(one class constructor not use the same constructor in another class).
- Each and every C++ class has constructor, either it is provided by compiler by default or explicitly created by the user.
*/

/*
# Types of Constructor
1. Default Constructor
2. Parametrized Constructor
3. Copy Constructor
->Default/Compile Generator Constructor, Simple Constructor, parametrized constructor
*/

/*
// ---Compiler generated/Default Constructor & Simple Constructor(user-defined)---
class A
{
private:
    int a;
public:
    // A() // Constructor
    // {
    //     a=100;
    // }

// When you don't write constructor, compiler automatically add constructor and you don't need to initalize the constructor during Object creation

    void show()
    {
        cout<<a<<endl;
    }
};

int main()
{
    // A obj=A(); // Object is created and initialized using Constructor
    A obj; // Compiler generated/Default constructor

    obj.show();
}
*/

/*
// Default Constructor: A constructor that accept no parameters is called default constructor.
class A
{
private:
    int a;
public:
    A() // Constructor
    {
        a=100;
        cout<<a<<endl;
    }

};

int main()
{
    A obj;
}
*/

/*
// Parametrized Constructor: A constructor that accepts or recieve parameters is called parametrized constructor.
class A
{
private:
    int a, b;
public:
    A(int x, int y) // Parametrized Constructor (x,y are local variable)
    {
        a=x; // a,b variable are class variable or instance variable
        b=y;
    }

    void show()
    {
        cout<<a<<endl<<b<<endl;
    }
};

int main()
{
    A obj(10,20); // Passing Values

    obj.show();
}
*/

/*
// Copy Constructor: A constructor that is used to copy or initialize the value of one object into another object is called copy constructor. Must take care when inlcude dynamic memory allocation of data members.
class A
{
private:
    int a, b;
public:
    A(int x, int y) // Parametrized Constructor
    {
        a=x;
        b=y;
    }

    A(A &ref) // Bez we are copying another constructor values (&ref to copy using the address of that variable)
    {
        a=ref.a;
        b=ref.b;
    }

    void show()
    {
        cout<<a<<endl<<b<<endl;
    }
};

int main()
{
    A obj(10,20);

    A obj2=obj; // Parametrized constructor object assign to Copy Constructor object

    obj.show();  // using Parametrized Constructor
    obj2.show(); // using Copy Constructor
}
*/

/*
// Constructor Overloading: If a class contain multiple constructor, where each type of constructor have different parameters list is called constructor overloading.

class A
{
private:
    int a, b;
    float c;
public:
    A() // Default Constructor (Parameter list is different)
    {
        cout<<"Enter two number: ";
        cin>>a>>b;

        cout<<"First Constructor: "<<a<<"  "<<b<<endl;
    }

    A(int x, int y) // Parametrized Constructor (Parameter list is different)
    {
        a=x;
        b=y;

        cout<<"Second Constructor: "<<a<<"  "<<b<<endl;
    }

    A(int x, float y) // (Parameter list is different)
    {
        a=x;
        c=y;

        cout<<"Third Constructor: "<<a<<"  "<<c<<endl;
    }

};

int main()
{
    A obj, obj2(100,200), obj3(10, 3.14f); // obj3 (3.14 is a double value by default, so we use the f suffix to indicate it's a float value.)
}
*/

/*
// Single/Simple Inheritance: A class which contain only one base class and only one derive class is called single Inheritance.

class Base
{
private:
// public:
    int a,b;
public:
    void input()
    {
        cout<<"Enter two values: ";
        cin>>a>>b;
    }

    void show()
    {
        cout<<"a: "<<a<<", b: "<<b<<endl;
    }
};

class Derive:public Base // public/private/protected
{
private:
    int m,n;
public:
    void getdata()
    {
        cout<<"Enter two values: ";
        cin>>m>>n;
    }

    void display()
    {
        cout<<"m: "<<m<<", n: "<<n<<endl;
        // cout<<"From Drive a: "<<a<<", b: "<<b<<endl; // we need to public a,b in Base class and comment show() function
    }
};


int main()
{
    Base obj;
    Derive obj2;

    // obj.input();
    // obj.show();

    // Using Drive class object we are accessing Base class member function
    // Working becasue public
    obj2.input();
    obj2.show();

    obj2.getdata();
    obj2.display();
}
*/

/* I skipped some OOP video, here is link: https://www.youtube.com/watch?v=d5JLy3L82sM&list=PLqleLpAMfxGC0MIYeITWf6UJBuwF8rKz2&index=17&ab_channel=LearnCoding*/

/*
// # Encapsulation (Infomation Hiding)
// - It is one of the most important features of OOPs, that used to wrapping the data and function into a single unit. The data of class is not accessible to outside the class, only those funciton access data which are wrapped in the class.
// - Class is an example of encapsulation, which talk about hinding the data and function together that manipulates those data.

class A
{
private: // Encapsulation
    int a,b;
public:
    void show()
    {
        cout<<"Enter two values: ";
        cin>>a>>b;

        cout<<a<<" "<<b<<endl;
    }

    void sum()
    {
        cout<<"Enter two values: ";
        cin>>a>>b;

        cout<<"Sum = "<<a+b;
    }
};

int main()
{
    A obj;

    obj.show();
    obj.sum();
}
*/

/*
// # Abstraction
// - Abstraction is the one the most important features of OOPs, which is showing only the essential information to the outside world and hiding the internal details.
// - Two methods:

// 1. Abstraction using Class
class A
{
private:
    int a=10;
public:
    void show()
    {
        cout<<a;
    }
};

int main()
{
    A obj;
    
    obj.show();
}


// 2. Abstraction using Header file
#include <math.h> // sqrt() function internal infomration is hide in math.h header file, and only show that information that user want to perform

int main()
{
    int a=4, b;

    b=sqrt(a);
    cout<<b;
}
*/

/*
# Friend Function
- Friend funciton is a function which is not a member of the class instead of that it can access private and protected member of class.
- Friend function is declared in the class with 'friend' keyword.
- Friend function can become friend to more than one class.
- Friend function have access to the private and protected member of the class.
    friend return-type function-name(class object) { }
*/

/*
class A
{
private:
    int a, b;
public:
    void input()
    {
        cout<<"Enter two values: ";
        cin>>a>>b;
    }

    friend void add(A object); // Friend Function
};

void add(A object)
{
    int c;
    c = object.a + object.b;

    cout<<"Sum = "<<c;
}

int main()
{
    A obj;
    obj.input();

    add(obj); // Friend Function call by passing class A object
}
*/


/*
# Friend Class
- If a class become a freind class to a other class then it can access the all functions i.e. private and protected member of that class.
- Friend class is declared always with 'friend' keyword.
*/
/*
class A
{
private:
    int a, b;
public:
    void input()
    {
        cout<<"Enter two values: ";
        cin>>a>>b;
    }

    friend class B; // Friend Class B is created
};

class B
{
private:
    int c; // private
public:
    void add(A object) // In Function we passing class and object to access class A object
    {
        c = object.a + object.b;
        cout<<"Sum = "<<c;
    }
};

int main()
{
    A obj;
    obj.input();

    B ok;
    ok.add(obj); // Friend Class Function call by passing class A object
}
*/

/* Continue lectures: https://www.youtube.com/watch?v=7Dy0uw0zLy0&list=PLqleLpAMfxGC0MIYeITWf6UJBuwF8rKz2&index=28&ab_channel=LearnCoding*/