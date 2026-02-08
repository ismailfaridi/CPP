#include <iostream>
using namespace std;

class test
{
private:
public:
    // constexpr test(){};
    // static int value;
    // void fun() { int value2{}; }
};

int main()
{
    test obj;
    cout << sizeof(obj) << endl << &obj << endl;
    test obj1;
    cout << sizeof(obj1) << endl << &obj1;

    // test *ptr;
    // cout<<sizeof(ptr)<<endl;

    // int *intPtr;
    // cout<<sizeof(intPtr);
    // pointer by default 4 byte, but it varies on 32, 64 etc... bit OS.

    return 0;
}
/*
As class object size is determined by class member variables; in this case it doesn't have any member variable, and Static DM is part of the
class but not part of any object of that class. So, by default the class object size is atleast 1 Byte to ensure that different objects have
unique addresses in memory.
*/