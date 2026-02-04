#include <iostream>
using namespace std;

// BOOK PAGE-491 FULL CONTENT

/*
In C, structures can be defined inside structures.
In C++, structures or classes defined inside classes.

# Classes Inside Classes (Nested Classes)
- Classes defined within other classes are called *Nested Classes*.
- A nested class is written exactly in the same way as a normal class.
- We write its data members, member functions, constructors and destructors *but no memory is allocated for a nested class unless an instance of it is created.
- C++ allows multiple levels of nesting.


$ Public and Private Sections:
- In C++ programming, when you put a class inside the public section of another class, it's visible to everyone using the outer class. It's like putting a toy on a shelf for anyone to play with.
- On the other hand, if the class is placed in the private section of another class, it's like a hidden toy in a locked drawer. Only the outer class and its special friends can access and use it.

$ Friendship Between Classes:
- In C++, classes can become friends. It's like sharing secrets between them. A class can declare another class as its friend, allowing the friend class to access its private members. It's like giving a trusted friend a key to your secret drawer so they can borrow your hidden toys. This is done using the friend keyword in C++.
- Just remember, these programming ideas help keep things organized and controlled, so only the right parts of your code can interact with each other.


--GPT EXPLAINED BOOK TEXT OF VISIBILITY--
Imagine you have a box, and inside that box, there's another smaller box. The big box is like the outer class, and the smaller box inside is like the nested class.
Now, let's talk about who can see and use these boxes.
1. Public Section (Visible to Everyone): If the smaller box (nested class) is placed in the open part of the big box (outer class), then anyone, even people outside the big box, can see and use the smaller box. It's like if you put a toy on a shelf where everyone can reach it.
2. Private Section (Visible to Only Some): But if the smaller box is placed in a hidden part of the big box, only the people who are allowed to open the big box can see and use the smaller box inside. It's like if you have a secret compartment in your drawer that only you and a few friends know about.
The big box doesn't get any special powers over the smaller box just because it's the big one. The smaller box still controls who can use its stuff, even if it's inside the bigger box.

Now, there are two tricks we can use to let the smaller box and the bigger box share secrets:
1. Special Friends (Friendship): Sometimes, the smaller box can say, "Hey, big box, we're friends! You can know my secrets, even the hidden ones!" This is like when you have a friend you trust a lot, and you tell them your secrets.
2. Switching Roles (Accessing Private Stuff): The smaller box can also become a bit like the bigger box's friend and say, "Hey, big box, I promise to be good! Can I see your hidden stuff?" And if the big box agrees, the smaller box can use the big box's secret things.
So, just like friends can share secrets and sometimes even borrow things from each other, nested classes and outer classes can do similar things in computer programming.
Remember, these boxes help keep things organized and make sure that only the right people (or classes) can use certain things. It's like having a clubhouse with secret codes for different levels of membership!
*/

/*
class Surround // [Outer Class]
{
public:
    class FirstWithin // [Inner class-1] (Public: It is visible outside the outer (enclosed) class)
    {
    public:
        FirstWithin()
        {
            cout << "\n FirstWithin - default constructor";
        }
        ~FirstWithin()
        {
            cout << "\n FirstWithin - destructor";
        }
        int getVar() const
        {
            return (variable);
        }

    private:
        int variable; // visible for the members of the class FirstWithin. No Surrond or SecondWithin can acess the variable directly.
    };
    FirstWithin myFirstWithin; // *Inner class object created in outer class*

// private: // gives error in the belows code (Surround::SecondWithin a;)
public:
    class SecondWithin // [Inner class-2] (Private: It is only visible to the members of the outer class)
    {
    public:
        SecondWithin()
        {
            cout << "\n SecondWithin - default constructor";
        }
        ~SecondWithin()
        {
            cout << "\n SecondWithin - destructor ";
        }
        int getVar() const
        {
            return (variable);
        }

    private:
        int variable; // visible for the members of the class SecondWithin. No Surrond or FirstWithin can acess the variable directly.
    };
    // other private members of Surround
};

// *Member function of the nested class can be defined as inline functions or they can also be defined outside of their surrounding class.
// Surround::FirstWithin::FirstWithin()
// {
//     variable = 0;
// }

void f(void)
{
    Surround::SecondWithin a; // Declare object a of the nested class
    Surround::FirstWithin b;  // Declare object b of the nested class
    Surround c;
    c.myFirstWithin.getVar(); // Accessing function of second nested class
}

int main()
{
    f();
    cout << endl << " ";
    system("PAUSE");
    return 0;
}

// The class SecondWithin is visible only inside Surround. The public members of the class SecondWithin canalso be used by the members of the class FirstWithin, as nested classes can be considered members of their surrounding class.
// *The nested classes can be considered members of the surrounding class, but the members of nested classes are not members of the surrounding class. So, a member of the class Surround may not access FirstWithin::getVar() directly. The nested classes are only available as type names. They do not imply as objects containment by the surrounding class. If a member of the surrounding class uses a (non-static) member of a nested class then a pointer to a nested class object or a nested class data member is defined in the surrounding class. The pointer is further used by the members of the surrounding class to access members of the nested class.
*/

/*
***Member function of the nested class can be defined as inline functions or they can also be defined outside of their surrounding class.
Consequently, the class scopes of the two classes must be used to define a constructor as the following:
    Surround::FirstWithin::FirstWithin()
    {
        variable=0;
    }


Since members of a class may directly refer to each other, members of the class SecondWithin can refer to public members of
the class FirstWithin but they cannot access private members of the FirstWithin unless SecondWithin is declared as a *friend*
of FirstWithin.

synatx of friend operator:
    friend class Surround;
*/

/*
// NOT UNDERSTNAD JUST NOT FRIEND OPERATOR
// Surround, FirstWithin and SecondWithin can access private members of each other.
class Surround
{
private:
    class SecondWithin; // [First Class]
public:
    class FirstWithin // [Second Class]
    {
        // Friend Operator
        friend class Surround;
        friend class SecondWithin;
    public:
        int getValue()
        {
            Surround::variable = SecondWithin ::variable;
            return (variable);
        }
    private:
        static int variable;
    };
    friend class FirstWithin;
    int getValue()
    {
        FirstWithin::variable = SecondWithin ::variable;
        return (variable);
    }

private:
    class SecondWithin
    {
        friend class Surround;
        friend class FirstWithin;

    public:
        int getValue()
        {
            Surround::variable = FirstWithin::variable;
            return (variable);
        }

    private:
        static int variable;
    };

    friend class SecondWithin;
    static int variable;
};
*/

// We can also define structures inside classes as we defined classes within classes

/*
class A
{
public:
    class B
    {
    private:
        int a, b;

    public:
        void input()
        {
            cout << "Enter two values: ";
            cin >> a >> b;
        }
        void show() { cout << a << " " << b << endl; }
    };
};

int main()
{
    A::B obj; // Class B object is created
    // Accessing class B function using class B object
    obj.input();
    obj.show();
}
*/