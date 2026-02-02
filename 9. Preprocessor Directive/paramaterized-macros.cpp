#include <iostream>
// Simple Macros (#define PI 3.14)
// Second Macros takes arguments. It is also called Parameterized Macros. Faster execution lesser overhead than Functions Calling. (*use for only simple things)
#define SQUARE(X) X * X                // Bad (*there is a problem with this macro)
#define SQUAREPARENTHESIS(X) (X) * (X) // Good

#define PI 3.14159
#define CIRCLEAREA(R) (PI * (R) * (R))

using namespace std;

int main()
{
    int i = 5, j;
    j = SQUARE(i); // Compiler not see square(x), rather it will see this j=i*i; (*there is a problem with this macro)

    cout << "Define Square Macro is: " << j << endl;
    cout << "Square is: " << SQUARE(i) << endl;

    int a = 5, b = 1, c;

    c = SQUARE(a + b); // c=a+b*a+b; evaluated as (i+(j*i)+j) due to precedence (*there is a problem with this macro)
    cout << "SQUARE(a+b) BAD :" << c << endl;

    c = SQUAREPARENTHESIS(a + b); // c=(a+b)*(a+b);
    cout << "\nSQUAREPARENTHESIS(a+b) GOOD :" << c << endl;

    cout << "Square of a+2 = " << SQUAREPARENTHESIS(a + 2);

    // $ Program using the Area of Circle formula as macro (pi r^2)
    float radius;
    cout << "Enter radius of the circle: ";
    cin >> radius;

    cout << "\nArea of Circle = " << CIRCLEAREA(radius) << endl;
    // (If we want 2 time double) As we write macro above in (), so we can do this also
    cout << "Area of Circle = " << CIRCLEAREA(2 * radius); // 2*radius=result, then pass to macro
}