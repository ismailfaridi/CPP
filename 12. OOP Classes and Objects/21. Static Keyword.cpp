#include <iostream>
using namespace std;

/*
-Global Variable are standalone statments and defined outside main function. Exist all the time when program in running. At the end of the program execution, the memory will be de-allocated and returned to the OS. Visible in those function too which does not need them. Use when it is absolutely necessary.
-Variable defined in the main function are local to the function main.
-(parameters written on the stack and the function is called which read from the stack and make a temporarty ocpy for its use)
-The variables, declared and used inside the function are called Automatic Variables. They automatically come into being when the function called. When function finsihed these variables are destroyed. So they are cosnstly created and destroyed all the time.

# Static Keyword
-Stationary, stopped, not moveable
-Static variable exist for a certain amount of time, much longer than ordinary automatic variables.
-We want somehow to maintain the state of a variable. We want to maintain its previous history.
--If we declare Global Varialbe state would have been maintained. It exists all the time. Drawback is that it exists even when we don't want it.
-Static keyword allow us from gettin  away of the downside of the global variables and yet maintainng a state inside a function.
-Maintain its state/value when we exist from the function

    static int i; // declares i to be a static integer inside the function

-Should we delcare static variable inside the main function? Answer is it is not illegal, BUT there is no objective of doing this bez main is also function where our programs start and this function execute onl once. So its state is like an ordinary variable, declared inside main.
-*It is only relevant for the Called Functions.
-*It will be created only once irrespectie of the number of function calls. We increment or decrement its value. The function shoud remeber its value.
-*It is necessary for Static Variable when these are created, they shoudl be initlaized. This will be only for once fore the comple life cycle of the program.
So, (initilization)
    static int i = 0; // creation of i and allocation of memory for its takes place simultaneously

    // static int i;
    // i=10; [Treated as assignment not initalization]

-Initalizatin only once for the lifetime of the program and it takes palce when first time we enter into the function. However we can mainipulate(increment or decrement) this variable as many times as we want. It will remember its last value.

Stack(automatic variables created and destoryed all the time). Heap and free store(unsued memory, when we need we take from thme).
*Third part which is the Static Memory Area where static variables are created and then they exist for the rest of the program. They are different from automatic and dynamic variable.
*/

/*
// Demonstration of Static vs non-static [IMPORTANT]
void staticVarFun();
void nonstaticVarFun();

int main()
{
    cout << "Calling the function which is using static variable!" << endl;
    for (int i = 0; i < 10; i++)
    {
        staticVarFun();
    }

    cout << "Calling the function which is not using static variable" << endl;
    for (int i = 0; i < 10; i++)
    {
        nonstaticVarFun();
    }
}

void staticVarFun()
{
    static int i = 0; // It will maintain previous value and then increment and print that new value
    i++;
    cout << "The value of i = " << i << endl;
}

void nonstaticVarFun()
{
    int i = 0; // After increment and prinit, Again function call will still get i=0
    i++;
    cout << "The value of i = " << i << endl;
}
*/

/*
# Static Objects
-BOOK P-462
-*Point to remember is if you ever go to use a static object, it is necessary to provide a constructor with default arguements so that the objec which you have created is initialzed properly.
*/

/*
// SEE THE OUTPUT AND CHECK THE CODE HOW THE OCNSTRUCTOR AND DESTRUCTOR ARE CALLED
class Truck
{
private:
    char name;

public:
    // Truck(char cc){ name=cc; // Equivalent to below }

    // Constructor displaying the output with the object name
    Truck(char cc) : name(cc) // (short hand) Initializes the name member variable with the value of the cc parameter
    {
        cout << "inside the constructor of " << name << endl;
    }

    // Distructor displaying the output with the object name
    ~Truck()
    {
        cout << "Inside the destructor of " << name << endl;
    }
};

// Global Object
Truck A('A');

// Simple function Creating an Object [called and destroyed same time when funcion exit]
void f()
{
    Truck C('C');
}

// Simple function Creating a Static Object
void g()
{
    static Truck D('D'); // Static Object
}

int main()
{
    Truck B('B'); // Ordinary Object
    // Calling functions
    f();
    g();
}
*/

/*
class Test
{
public:
    Test(){ cout<<"Constructor..."<<endl; }
    ~Test(){ cout<<"Destructor..."<<endl; }
};

int main()
{
    if(true)
    {
        // Test obj;
        static Test obj;
    }

    cout<<"End of Main()"<<endl;
}
*/

/*
# Static Data Member of a Class
-Static means the stationary condition of things.
-Stationary for class means that static data will be created once and initalized once for that class.
-Whenever we created an object of a class, the compleete data structure is copied for that object and there is one copy of functions which the ojbects may use.
-**There is only ONE COPY of the static data member inside a class. The COPY is NOT REPEATED for the OBJECTS.
-So static member are single for whole class in the static memory area.

-Now these are on class level not on object level.
-Lifetime of static DM of a class the is lifetime of the program.
-**We initalize it only once. Initalizaiton is done at File Scope which means almost at the Global scope.
-**We initalize it outside of the main. The memory is allocated for these static member. No other copy can be created for them. Therfore we can create and intalize them outside main. There is no object so far.

-Static DM for a class can be public or private.
-The objects of the class have access to them. They can manipulate it. But it is created and initialzed only once.
-There is a single copy of thes static data members regardless of how many ojbects of the class you create.
*/

/*
class truck
{
public:
    int wheels, seats;
    void display() { cout << wheels << "\t" << seats << endl; }
};
int main()
{
    truck A;
    // As public data member so we can initalize like this
    A.wheels = 6;
    A.seats = 4;

    A.display();
}
*/

/*
class truck
{
private:
    static int x; // Static DM of a class can be public or private.
public:
    static int i;
};

// Initialization is taking place at file scope outside of the main. As it happening only once in the program, it will not be executed again.
// LHS: class name, ::(Scope resolution operator), RHS: Name of static DM
// truck::i = 10; [GIVING ERROR, BEZ BOOK NOT UPDATED!]
int truck::i = 10;
*/

/*
class SavingsAccount
{
private:
    char name[30];
    float accountNumber;
    float currentBalance;
    // static float profitRate; // It is part of the class but not defined for each object, so it is a good palce to use static DM
public:
    SavingsAccount(){};

    static float profitRate;
};

float SavingsAccount::profitRate = 3.0; // Intialization of static variable (we compile and run the program the space created in Static Storage Area)

int main()
{
    SavingsAccount Account1;

    // Bad usage bez profit rate is same for all account not for one, and static DM will change for all.
    // So don't use with objects, Always use with the class name
    // Account1.profitRate;
    // Account1.profitRate=4.0;

    // Access Static Data Member of Class (SavingsAccount::profitRate)
    float rate = SavingsAccount::profitRate;

    cout << "Profit Rate: " << rate;
}
*/

/*
// Every time student enrolls the course, increment number of students and whenever student withrdraws fail or passes out from the course decremented.
class Student
{
public:
    static int howMany;
    Student()
    {
        howMany++; // Whenever a student object is created, howMany incremented
    }
    ~Student()
    {
        howMany--; // Whenever student leave the course, its destructor should be called to decrement
    }

    void displayHowMany() { cout << "Number of students are: " << howMany << endl; }
};

int Student::howMany = 0; // Student initalize to 0

int main()
{
    Student st1;
    Student st2;
    st1.displayHowMany();
    Student st3;
    st1.displayHowMany();
}
*/


/*
class A
{
private:
    int a;
    static int b;
public:
    A(int x, int y){
        a=x;
        b=y;
    }

    void show(){cout<<a<<" "<<b<<endl;}

    static void display(){cout<<b<<endl;} // a is not accessible (not static member cannot access in static member function)
};

int A::b=0; // static data membe initalize to 0

int main()
{
    A obj1(10,20), obj2(100,200);

    // Static data member only single copy made
    // a=10 b(static)=20    a=100 b(static)=200{replace bez single copy}

    obj1.show();  // 10 20
    obj2.show();  // 100 200

    A::display(); // 200 (b)
    obj1.show();  // 10 200
}
*/