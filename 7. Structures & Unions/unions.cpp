#include <iostream>
using namespace std;
// https://www.geeksforgeeks.org/cpp-unions/

// # Unions
// - Provide better memory management.
// - Union occupy memory space according to large data member type.

// If we want only 1 from the union data to use not other.
// C++ share memory in this. It can allocate 4 bytes instead we use in structure 9.
union money
{
    int rice;     // 4
    char car;     // 1
    float pounds; // 4
};

int main()
{
    union money m1;

    m1.rice = 34;
    cout << m1.rice << endl;
    m1.car = 'c'; // 99 (ASCII) Overwrite
    cout << m1.car << endl;
    // cout << m1.rice << endl; // (Will give incorrect)

    // union money m2 = {34,'c',3.14}; // Error
    // [IMP]: We have not assigned the values to all data members in one go as we do normally because they share the same memory location and if we do so then their value will be overwritten.

    cout << "size of union is: " << sizeof(money);

    return 0;
}

/*
    enum meal{breakfast, lunch, dinner};

    cout<<breakfast; //0
    cout<<lunch; //1
    cout<<dinner; //2

    meal m1=lunch;
    cout<<m1<<endl; //1
    cout<<(m1==1)<<endl; //1 true
    cout<<(m1==5)<<endl; //0 false
*/