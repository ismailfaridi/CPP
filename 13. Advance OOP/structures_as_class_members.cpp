#include <iostream>
using namespace std;

/*
# Structures as Class Members
- Structures and Classes are very similar in C++, except that The default scope for members of structures is public whereas the default visibility for class members is private.
- Likewise, objects of different classes can act as data members, structures and unions can also act as data members of a class. In fact, all the discussion above for Class Objects as Class Members applies to this topic of Structure Objects as Class Members.

Structures and Unions as Data Members: Similarly, just as you can use objects of other classes, you can also use structures and unions as data members within a class.
- A structure is a composite data type that groups variables of different data types under a single name.
- A union is similar to a structure but allows different variables to share the same memory location.
*/

struct VehicleParts // Structure
{
    int wheels;
    int seats;

    VehicleParts()
    {
        cout << "\n VehicleParts - default constructor";
    }

    VehicleParts(int wheels, int seats)
    {
        this->wheels = wheels;
        this->seats = seats;
        cout << "\n VehicleParts - parameterized constructor";
    }
    ~VehicleParts()
    {
        cout << "\n VehicleParts - destructor" << endl;
    }
};

class Vehicle // Class
{
private:
    VehicleParts vehicleParts; // Creating object of Structure VehicleParts (Structure object as a class member)
public:
    Vehicle()
    {
        cout << "\n Vehicle - default constructor" << endl;
    }
    Vehicle(int a, int b) : vehicleParts(a, b) // Initializer list: passing a, b to structure through their object
    {
        cout << "\n Vehicle - parameterized constructor";
    }
    ~Vehicle()
    {
        cout << "\n Vehicle - destructor";
    }
    void setPartsNum(int a, int b)
    {
        // Accessing Structure using (.) operator
        vehicleParts.wheels = a;
        vehicleParts.seats = b;
    }
    void displayNumVehicleParts()
    {
        // The data members of the structure are public, therefore, directly accessible from outside.
        cout << "\n Number of wheels for this vehicle are " << vehicleParts.wheels;
        cout << "\n Number of seats for this vehicle are " << vehicleParts.seats << endl;
    }
};

void f()
{
    Vehicle car(4, 2);
    car.displayNumVehicleParts();
}

int main()
{
    f();
    system("PAUSE");
}