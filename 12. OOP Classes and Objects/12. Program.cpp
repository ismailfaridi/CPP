#include <iostream>
using namespace std;

class Complex
{
private:
    double real;
    double imag;
public:
    Complex()
    {
        cout<<"Parameterless Constructor called..."<<endl;
    }
    Complex(double r, double i)
    {
        cout<<"Parameterized Constructor called..."<<endl;
        real=r;
        imag=i;
    }

    // Setter of real data member
    void setreal(double r)
    {
        real=r;
    }
    // Getter of real data member
    double getreal()
    {
        return real;
    }

    // Setter of imag data member
    void setimaginary(double i)
    {
        imag=i;
    }
    // Getter of imag data member
    double getimaginary()
    {
        return imag;
    }

    // Function to display parts of Complex object
    void display()
    {
        cout<<"Displaying parts of complex number..."<<endl;
        cout<<"Real Part: "<<real<<endl;
        cout<<"Imaginary Part: "<<imag<<endl;
    }

    // Prototype of overloaded sum operator
    // Complex operator +(Complex &c1);
    friend Complex operator +(Complex &c1, Complex &c2);
};
/*
// Definition of overloaded sum opeator
Complex Complex::operator+(Complex &c1)
{
    cout<<"Operator + called..."<<endl;

    Complex temp;
    temp.real=real+c1.real;
    temp.imag=imag+c1.imag;
    return temp;
}*/

Complex operator +(Complex &c1, Complex &c2)
{
    cout<<"Operator + called..."<<endl;

    Complex temp;
    temp.real=c1.real+c2.real;
    temp.imag=c1.imag+c2.imag;
    return temp;
}

int main()
{
    // Construct an object using parameterized constructor
    Complex c1(1,2);
    Complex c2(2,3); // another

    // Construct an object using parameterless constructor
    Complex result;

    result=c1+c2;
    result.display();
}