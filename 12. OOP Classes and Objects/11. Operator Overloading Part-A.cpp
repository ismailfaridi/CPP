#include <iostream>
#include <string.h> // strcpy(), strcat()
using namespace std;

// Operator overloading and function overloading are quite similar

// Complex cadd(complex c1, Complex c2); Using Function but clumsy. It is better to use standard operators +,-,*,/ as they are more readable and elegant.

/*
(date.day)   is driven by the object name at LEFT
(a+b)        is driven by the object name at LEFT (a will be called and b object passed explicity to the + operator function as an argument)

-Rules of function overloading applied to the operator overloading.
-We cannot write two + operator functions with exactly identical parameters. Two operator functions have to be different by the type or number of arguments.

# Restrictions
-The operator overloading function for overloading (),[],->,= operators must be declared as class members.
-The arity(number of operands) cannot be changed.
-No new operators can be created.
-Overloading can't be performed for the built-in data types.
-Precedence of an operator cannot be changed.
-Associativity of an operator cannot be changed.

# Prototype (operator is keyword)
    return-type operator operator-symbol (parameter-list);
*/

// # Operator overloading can be implemented as a Member Function or a Friend Function in C++.

/*
// Real part of one complex number is added to real part of another complex number, and resultant is also a complex number is the Functionality of the + operator function we are going to write.
class Complex
{
private:
    double real;
    double imag;

public:
    Complex(){ real = 2; imag = 4; }
    void display() { cout << "real: " << real << "\t imag: " << imag << endl; }

    Complex operator+(Complex& c); // Prototype (Overloading the '+' operator as a member function)
};

Complex Complex::operator+(Complex& c)
{
    Complex temp; // (*variable of type Complex) local Complex object

    // **Left side of the + operator is driving this + operation. Therefore, driving object on the left is availabe by this pointer to + operation function. BUT object on Right passed explicity to the + operator as an argument.
    temp.real = real + c.real; // this->real (the current object (*this) and the object passed as the parameter (c))
    temp.imag = imag + c.imag;

    return temp; // temp variable/object containing the resultant of + operation is being returned by value
}

int main()
{
    Complex c1, c2, c3;

    // c3 is an object of type Complex that represents a variable holding the result of the addition operation performed by the operator+ function.
    c3=c1+c2;       // c1 object is the calling or driving + operator, c2 is being passed as an argument to + operator.
    c3.display();

    cout << "After addition and assignment:" << endl;
    c1.display();
    c2.display();
}
*/

/*
// *Above written + operator is not useable for this operation fo addition. We need to overload + operator for accepting parameter of type double.
class Complex
{
private:
    double real;
    double imag;

public:
    Complex(){ real = 2; imag = 4; }
    void display() { cout << "real: " << real << "\t imag: " << imag << endl; }

    Complex operator+(double d);
};

Complex Complex::operator+(double d)
{
    Complex temp;
    temp.real = real + d;       // d is added into the real part
    temp.imag = imag;
    return temp;
}

int main()
{
    Complex c1, c3;
    double d=3;

    c3=c1+d;        // c1 boject of complex driven + operation, number d of type double is passed as argument
    c3.display();

    // c3=d+c1;
}
*/

/*
// Double number added to complex one
class Complex
{
private:
    double real;
    double imag;

public:
    Complex(){ real = 2; imag = 4; }
    void display() { cout << "real: " << real << "\t imag: " << imag << endl; }

    friend Complex operator+(double d, Complex c);
};

Complex operator+(double d, Complex c)
{
    Complex temp;
    temp.real = d + c.real;  // d is added into the real part of c
    temp.imag = c.imag;
    return temp;
}

int main()
{
    Complex c1, c2;
    double d=5;
    c2=d+c1;    // driven by double number
    c2.display();
}
*/

// Previously operator function accepting and returning variables by value.
// Let's make functions better, we can also use References.
/*
// += Operator Overloading
class Complex
{
private:
    double real;
    double imag;
public:
    Complex(){ real = 5; imag = 10; }
    void display() { cout << "real: " << real << "\t imag: " << imag << endl; }

    Complex& operator +=(Complex& c); // Reference (operator function is accepting a complex number Complex by reference and returning a reference to the resultant complex number)
};

Complex& Complex::operator +=(Complex& c)
{
    real += c.real;
    imag += c.imag;
    return *this; // Return a reference to the current object itself. By dereferencing this with *, we get the actual object itself.
}

int main()
{
    Complex num1, num2;
    num1 += num2;   // Instead c1=c1+c2 we can overload (+=) operator to make code more efficient and reduce our work
    num1.display();
}
*/


/*
# Non-Member Operator Functions
-We can always write our operators as non-member functions
-They cannot access the private members of classes. Actually, this is just to this reason that we make those non-member functions as friends to the classes whose private data members are required to be accessed.
-But the question arises, can we write a non-member operator function without making it a friend of a class. The answer to this question is yes; If there are public member functions to access the private data members of the class then they serve the purpose.

class Complex
{
private:
    double real, imag;
public:
    Complex operator +(Complex& c1, Complex& c2)
    {
    Complex temp;
    temp.real(c1.real() + c2.real());
    temp.imaginary(c1.imaginary + c2.imaginary()); // Calling (Slower than member function or a friend ones)
    return temp;
    }
}
*/

/* NEED TO UNDERSTAND
class String
{
private:
    char string[30]; // Array of 30 characters
public:
    String(){
        strcpy(string,""); // setting empty string
    }

    void getString(){
        cout<<"Enter the String: ";
        cin>>string;
    }
    void displayString(){
        cout<<"The string is: "<<string<<endl;
    }
    
    // Prototype of + operator to concatenate two strings
    String operator +(String& s);
};

String String::operator+(String & s)
{
    String temp;
    strcpy(temp.string,"");         // Initialized the temp with empty string
    strcat(temp.string, string);    // Concatenated the driving object's string to temp object
    strcat(temp.string, s.string);  // Concatenated the argument's string to the temp object
    return temp;
}

int main()
{
    String obj;
    obj.getString();
    obj.displayString();
}
*/
/*
// Non-mathematical operator overloading
class addString
{
private:
    char str1[25];
    char str2[25];

public:
    addString()
    {
        strcpy(str1, "Ismail");
        strcpy(str2, "Faridi");
    }

    void operator+() // Concatenate String
    {
        cout << "New String: " << strcat(str1, str2);
    }
};

int main()
{
    addString obj;
    +obj;
}
*/





















// We can't add numbers in classes(user-define data type) complex c1,c2,x;
// x=cadd(c1,c2);  x=cadd(cadd(a,b)c);  We do that in previous

// Return_type operator +(Argument_List)

/*
class Complex
{
private:
    double real;
    double imag;

public:
    // void display(){cout<<"real: "<<real<<"\t imag: "<<imag<<endl;}
    // Complex(){real=2; imag=4;}

    Complex operator+(Complex c); // Left side complex drive + (know everything), on the right side there is argument which we pass
    Complex operator +(double d);
    Complex operator +(Complex &c); // c is reference to a complex number
    Complex operator +=(Complex &c);

};

Complex Complex::operator+(Complex c)
{
    Complex temp;
    temp.real = real + c.real; // passing+privateclassvalue
    temp.imag = imag + c.imag;

    return temp;
}

Complex Complex::operator+=(Complex &c)
{
    real += c.real;
    imag += c.imag;
}


int main()
{
    Complex c1, c2;
    c1 = c2;

    // is equivalent to:
    // c1.real=c2.real;
    // c1.imag=c2.imag;

    Complex x,y,z;
    z=x+y;

    z=x+d; // complexNo=complexNo+DoublePrecisionNo

    // z.display();

    // Complex c1(1,2), c2(3,4), c3;
    // c3=c1+c2;

    c1 += c2; // c1=c1+c2 want Implement (diff behavior) c1 has a new value
}
*/

/* ----------------------------------------------------------------------- */
/*
class A
{
private:
    int num;

public:
    A() { num = 5; }
    void display() { cout << "num: " << num; }

    void operator++() // Unary operator ++ overloading
    {
        ++num;
    }
};

int main()
{
    A obj;

    ++obj;
    obj.display();
}
*/
