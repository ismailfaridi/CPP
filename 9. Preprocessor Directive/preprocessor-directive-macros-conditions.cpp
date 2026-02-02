#include <iostream>       // (<>) compiler look file in the specific location
#include "myHeaderFile.h" // ("") Preprocessor search file in Current Working Directory
#define PI 3.1415926      // Define Directive (To define Macros) {simple Macros}

#define DEBUG // For Debugging

// #include <conio.h> // Console Input Output (conio.c) getche() get character with echo.
// *Don't use variable names that are starting with (_) underscore.
using namespace std;

int main()
{
    // # Preprocessor Directives ((#inlcude) Preprocessor Directive. (<>) locate in specific directory. (.h) stands for header file.)
    cout << "e Value come from library file myHeaderFile.h is: " << e << endl;

    // Define Directive (To define macros) #define PI 3.1415926
    // # Macros is a special name which is substituted in the code by its definition, and as a result, we get an expanded code. Before the compilation, preprocessor look for the define directives and replaces all the names with the value.
    cout << "PI value from Define macros in program is: " << PI << endl;

    int radius = 5;
    cout << "Area of circle with radius " << radius << " = " << PI * radius * radius << endl << endl;

// # Conditional Compilation
#ifdef PI
    cout << "PI is defined!" << endl;
#endif

// *If we want to give it some other value, it should be undefined first, and define it again with a new value.
#undef PI
    // cout << "Does PI is undefined? " << PI << endl; // gives and error
#define PI 3.1415926
    cout << "PI is again defined in main() " << PI << endl << endl;

// For debugging. put output statements at various point in the program
#ifdef DEBUG
    cout << "Control is in the while loop of calculating average" << endl;
#endif

#ifdef PI
    cout << "Hello 1" << endl;
    cout << "Hello 2" << endl;

#else

    cout << "Hello 3" << endl;
    cout << "Hello 4" << endl;
    cout << "Hello 5" << endl;
#endif
}

/* Other Preprocessor Directives:
• #include <filename>
• #include “filename”
• #define
• #undef
• #ifdef
• #ifndef
• #if
• #else
• #elif
• #endif
• #error
• #line
• #pragma
• #assert
*/