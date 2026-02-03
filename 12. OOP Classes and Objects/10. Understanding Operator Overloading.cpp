#include <iostream>
using namespace std;

// # Unary Operator Overloading

/*
// 1. Using Class Function
class demo
{
private:
    int a,b;
public:
    demo(int x, int y)
    {
        a=x;
        b=y;
    }

    void show(){
        cout<<"a: "<<a<<"   b: "<<b<<endl;
    }

    void operator -() // Subtraction Operator Overloading
    {
        a=-a;
        b=-b;
    }
};

int main()
{
    demo obj(-10,20);
    obj.show();

    -obj; // Calling (-ve --> +ve | +ve --> -ve)
    obj.show();
}
*/
/*
// 2. Using Friend Function
class demo
{
private:
    int a,b;
public:
    demo(int x, int y)
    {
        a=x;
        b=y;
    }

    void show(){
        cout<<"a: "<<a<<"   b: "<<b<<endl;
    }

    friend void operator -(demo &obj); // (object reference passing) Subtraction Operator Overloading
};

void operator -(demo &obj)
{
    obj.a=-obj.a;
    obj.b=-obj.b;
}

int main()
{
    demo obj(-10,20), obj2(100,-300);
    obj.show();
    obj2.show();

    -obj; // Calling (-ve --> +ve | +ve --> -ve)
    obj.show();
    -obj2;
    obj2.show();
}
*/



// # Binary Operator Overloading
/*
// 1. Using Class Function
class demo
{
private:
    int a,b;
public:
    demo(){} // default constructor **

    demo(int x, int y)
    {
        a=x;
        b=y;
    }

    void show(){
        cout<<"a: "<<a<<"   b: "<<b<<endl;
    }

    demo operator +(demo obj)
    {
        // demo temp(0,0); // object created and passing value (0,0)
        demo temp; // default constructor **
        temp.a = a+obj.a; // one value implicty(constructor) and other explicity(object)
        temp.b = b+obj.b;
        return temp;
    }
};

int main()
{
    // a->10,30  b->20,40
    demo ob1(10,20), ob2(30,40), ob3(0,0);
    ob3=ob1+ob2;
    ob3.show();
}
*/

// 2. Using Friend Function
class demo
{
private:
    int a,b;
public:
    // demo(){} // default constructor **

    demo(int x, int y)
    {
        a=x;
        b=y;
    }

    void show(){
        cout<<"a: "<<a<<"   b: "<<b<<endl;
    }

    friend demo operator +(demo &obj, demo &obj2);
};

demo operator +(demo &obj, demo &obj2)
    {
        // demo temp; // default constructor **
        demo temp(0,0);
        temp.a = obj.a + obj2.a; // Both value explicity pass in friend function
        temp.b = obj.b + obj2.b;
        return temp;
    }

int main()
{
    // a->10,30  b->20,40
    demo ob1(10,20), ob2(30,40), ob3(0,0);
    ob3=ob1+ob2;
    ob3.show();
}