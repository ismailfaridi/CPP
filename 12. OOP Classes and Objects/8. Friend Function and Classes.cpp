#include <iostream>
using namespace std;
/*
# Friend Function
-have access to the private and public members of the class.
-Friend function can be written in public and also in private.
-It is NOT the members of the class, so we just put declration in the class and define outside. (The class itself declare it's friend functions)
-The prototype of these functions are written inside the class and the keyword friend is appended before the function name.
-Friendship is granted it is never taken (class declare friend, outside he doesn't declare as friend)
-Data Encapsulation: Data Hiding

friend return_type friend_function_name(argument_list); // normally we also pass object of that class in the argument list to manipulate object data
*/

/*
class myClass
{
    // Friend Function Prototype (declared in start of the myClass is best practice)
    friend void increment(myClass*, int); // obj passing, how much increment
private:
    int topSecret;
public:
    myClass(); // constructor declaration

    void display()
    {
        cout<<"The value of the topSecret is "<<topSecret<<endl;
    }
};

myClass::myClass() // Constructor
{
    topSecret=100;
    cout<<"Constructor is called..."<<endl;
}

// Friend Function definition
void increment(myClass *a, int i)
{
    // (->) to access the members of the object pointed to by the pointer.
    a->topSecret += i; // Modify private data (a->topSecret = a->topSecret + i;)
}

int main()
{
    myClass obj; // Whenever and object is created its Constructor is called

    obj.display();
    increment(&obj,10); // (pointer need to pass)address of obj which is a pointer to myClass
    obj.display();
}
*/


/*
// Program for adding two data member of two classes using friend function
class myClass2; // Declare that myClass2 is a class having its definition somewhere else, to avoid error (Forward Declaration)

class myClass1
{
private:
    int topSecret; // Due to encapsulation we can use same variable name
public:
    myClass1();
    void display(){ cout<<"The value of topSecret is: "<<topSecret<<endl; }

    friend void addBoth(myClass1, myClass2); // myClass2 argument through ERROR because we he doesn't know where is myClass2, so we create [class myClass2] just for to declare this exist
};

myClass1::myClass1()
{
    topSecret=100;
    cout<<"Constructor myClass1 is called..."<<endl;
}


class myClass2
{
private:
    int topSecret; // Due to encapsulation we can use same variable name
public:
    myClass2();
    void display(){ cout<<"The value of topSecret is: "<<topSecret<<endl<<endl; }

    friend void addBoth(myClass1, myClass2); // Here myClass1 is known and also myClass2 is the class we are working on
};

myClass2::myClass2()
{
    topSecret=200;
    cout<<"Constructor myClass2 is called..."<<endl;
}


void addBoth(myClass1 a, myClass2 b) // Argument(OBJECT) passing is also
{
    cout<<"The value of topSecret in the myClass1 object is "<<a.topSecret<<endl;
    cout<<"The value of topSecret in the myClass2 object is "<<b.topSecret<<endl;
    cout<<"The sum of values of topSecret in myClass1 and myClass2 is "<<a.topSecret + b.topSecret<<endl;
}


int main()
{
    myClass1 a; myClass2 b; // Object is created and memory is allocated & Constructor is called

    a.display();
    b.display();

    addBoth(a,b); // Calling friend funtion & Passing objects
}
*/


/*
// Program friend function is friend of 2 class and get the value from both add do arithmetic operation

class myClass2; // Declaration of myClass2 for the friend function (Forward Declaration)

class myClass1
{
private:
    float value;
public:
    myClass1()
    {
        value=200; // Imp big value
    }

    // Friend Function's
    friend float addBoth(myClass1, myClass2);
    friend float subBoth(myClass1, myClass2);
    friend float mulBoth(myClass1, myClass2);
    friend float divBoth(myClass1, myClass2);
};

class myClass2
{
private:
    float value;
public:
    myClass2()
    {
        value=100; // Imp small value
    }

    // Friend Function's
    friend float addBoth(myClass1, myClass2);
    friend float subBoth(myClass1, myClass2);
    friend float mulBoth(myClass1, myClass2);
    friend float divBoth(myClass1, myClass2);
};


float addBoth(myClass1 object1, myClass2 object2) // Here object name is different NOTE
{
    return (object1.value + object2.value);
}
float subBoth(myClass1 object1, myClass2 object2)
{
    return (object1.value - object2.value);
}
float mulBoth(myClass1 object1, myClass2 object2)
{
    return (object1.value * object2.value);
}
float divBoth(myClass1 object1, myClass2 object2)
{
    return (object1.value / object2.value);
}


int main()
{
    myClass1 myClass1Obj; // Object is created, memory is allocated & Constructor is called
    myClass2 myClass2Obj; // Object is created, memory is allocated & Constructor is called

    char choice;
    cout<<"Please enter one of the operator (+,-,*,/) followed by Enter: ";
    cin>>choice;

    if(choice == '+')
    {
        cout<<"The sum is: "<<addBoth(myClass1Obj, myClass2Obj)<<endl; // Calling friend function and Passing 2 classes objects only
    }
    else if(choice == '-')
    {
        cout<<"The difference is: "<<subBoth(myClass1Obj, myClass2Obj)<<endl;
    }
    else if(choice == '*')
    {
        cout<<"The multiplication is: "<<mulBoth(myClass1Obj, myClass2Obj)<<endl;
    }
    else if(choice == '/')
    {
        cout<<"The division is: "<<divBoth(myClass1Obj, myClass2Obj)<<endl;
    }
    else
    {
        cout<<"Enter a valid choice next time. The program is terminating"<<endl;
    }
}
*/




// # Friend Classes
// -Class can also be declared friend class of the other class.
// -The function of a class gets complete access to the data members and functions of the other class. 
// -Like functions, a class cannot declare itself a friend of some other class. A class can declare its friend classes in its declaration and cannot be a friend of other classes by declaring itself their friend.
// -The friend keyword provides access in one direction only. This means that OtherClass can look into ClassOne, but ClassOne cannot look inside OtherClass. If we want a two-way relationship, OtherClass will have to declare ClassOne as friend class, resulting in a complete two-way relationship.

/*
// class class2; // Forward Declaration
class class1
{
private:
    int topSecret;
public:
    void display();
    class1()
    {
        topSecret=786;
    }

    // *Friend class2 has access to class1 data-members and methods*
    // friend class2; // Need Forward Declaration above
    friend class class2;
};

class class2
{
public:
    class2(class1 obj1)
    {
        cout<<"topSecret in class1 access by class2 is "<<obj1.topSecret;
    }
    
};

int main()
{
    class1 obj1;
    class2 obj2(obj1);
}
*/

/*
class ClassOne
{
    friend class OtherClass; // Friend function
private:
    int topSecret;
public:
    ClassOne(){
        topSecret=10;
    }
};

class OtherClass
{
public:
    void change(ClassOne obj); // Function
};

void OtherClass::change(ClassOne obj)
{
    obj.topSecret++; // Can access private data of class one
    cout<<"topSecret value printing under friend funciton is: "<<obj.topSecret;
}

int main()
{
    ClassOne obj;
    OtherClass obj2;

    obj2.change(obj);
}
*/

/*
Disclaimer: If we change implementation of class1 (like we change there variable name) then other class function doesn't work. So use friend function only when it is necessary.

class1 friend of class2, and class2 is friend of class3. BUT, class3 doesn't friend of class1.
friend function make one way relationship. If want two way relationship, then both the classes have to be declared independently as friend.

Limitations
-It is NOT Transitive
-It is NOT Associative
*/