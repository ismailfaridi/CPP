#include <iostream>
// https://www.programiz.com/cpp-programming/assertions
// Debugging purpose
#include <cassert>
using namespace std;

int main() {
    int x = 6;
    
    // Using assert to check a condition
    assert(x == 5);

    // The following line will not be executed if the condition is false
    cout << "This line will be executed if the condition is true." << endl;

    return 0;
}
