#include <iostream> // Input, Output (File Manipulation)
#include <fstream>  // File Manipulation
#include <iomanip>  // Input Output Manipulation
using namespace std;

int main()
{
/*
    // *Checking the state of input stream* (For state checking, these stream objects have set of flags inside them. These flags can be considered as an integer or long integer. The bit position of these integeres specifies osme specific state)
    cin.eof();   // return the state of end of file. Bit will be set if the file comes to an end
    cin.fail();  // whether operation fail or not (formatting error) This statement return a value so we can use it in 'if statement' and can recover the error
    cin.bad();   // bad bit (data has lost during I/O operation)
    cin.good();  // whether the input operation was successful
    cin.clear(); // if bad bit set, reset the bits to their normal good state
*/


/*
# Manipulators
    float pi=3.1415926;
    We only want to print up to 2 decimal places '3.14' (This is a formatting functionality)

**Stream is an ordered sequence of bytes. It connect two things i.e. source and destination, in middle,
the stream does some conversions. So it may take some binary representation of some information and convert
into humman readable characters, or it may also take charcters and convert into internal represenation of data.

It is confusing that we can do same work with 2 or 3 methods.
Some are *Inline Manipulators* like endl. cout<<endl;  Same work coulb be done with flush method cout.flush;
Thus it is confusing that there is an inline manipulator and funcion for the same work.


# Types of manipulators
1. Non-Parameterized Manipulators{Inline Manipulators} (Parameterless) (simply use the name of manipulator): 
-endl   A new line is output besides flusing the buffer (is actually a manipulator, not data)
-flush  Flusing the output buffer
    cout<<endl;
    cout<<flush;

-dec, hex, oct (IN/OUT)
-endl, ends{Terminate string with NULL}, flush (OUTPUT)
-ws (INPUT)

2. Parameterized Manipulators (takes some arugment)
*/


/*
    // *Non-Parameterized/Inline Manipulators*
    // Computer internally run on bits and bytes. In 8 bits (1 byte) 0-256 values can be stored. Higest number of bits can be determined by (2^n - 1). So in 4 bit 0-15. But the number of differenet values that can be stored will be 2^n i.e. 16 including zero.
    // *We can use manipuator to convert numbers from one base to the other. Manipulator use for this purpose, can be used with cin and cout.
    
        // First way using Parameterless manipulator
    int i = 10;
    cout << "Octal Value = " << oct << i << endl;    // Base-8  (2^3)
    cout << "Hex Value = " << hex << i << endl;      // Base-16 (2^4)
    cout << "Decimal Value = " << dec << i << endl;  // Base-10 {If we have hex or octal number and convert into decimal}

    // White Space has special meaning. It is a delimiter that separates two numbers or words. In cin and cout white space acts as a delimiter.
    // ws (White Space Manipulator) Skip leading whitespace for the next string extraction only
*/

/*
    // *Parameterized Manipulators*
    // Normally the numbers are written right justified, but cout display a number left justified and in the space required by the number.

    int i = 19;

    cout << setw(4) << i << endl; // (Set Width) Argument-> width in number of spaces
    cout << setfill('*') << setw(4) << i << endl; // Empty space filled with some character. Filling charcter has significance only if we have used setw manipulator
    // First fill char will be set returning a ref to cout, later width set to 4 char an return a ref to cout again, finally the amount will be displayed. (left to right)


    // SOME ISSUE HERE, BUT WORKING BY INCREASING NUMBER
    float checkAmount = 4000.00, f = 3.1415926;
    cout << setprecision(2) << checkAmount << endl; // (Setprecision Manipulator) Decimal digits can be restricted to any number
    cout << setprecision(3) << f << endl;

    
    // Instead of using (oct, hex, dec) we can use the setbase manipulator (both of their statments are equivalent in a wasy having the same results)
    // It takes the base fo the system to whihc we want to format the number as an argument.
            // Second way using Parameterized manipulator
    int x = 10; 
    cout << "Octal Value = " << setbase(8) << x << endl;
    cout << "Hex Value = " << setbase(16) << x << endl;
    cout << "Decimal Value = " << setbase(10) << x << endl;
    cout << "setbase(0) = " << setbase(0) << x << endl; // Same as setbase(10)

    // Others: resetioflags(long f), setiosflags(long f)  IN/OUT
*/


/*
# Format State Flags
IOS-->Input/Output system

Page-438 (Table) IMPORTANT
*/
/*
    // -Different way of doing same thing with member function that can called these streams-
    // Member function are defined in iostream while manipulators are defined in iomanip header file

    int i = 454564565;
    cout << setw(4) << i << endl; // Parameterized/Inline set width manipulator
    // Alternate to setw is 'width()' function, applies to boh I/O

    cin.width(7);   // Create format field of width of 7 character for input  [NOT WORKING???]
    cout.width(10); // Set the width of output field to 10. With it, the next number to be printed will be printed in 10 spaces
    cout<<i<<endl;


    float f=123.456;
    cout<<setprecision(2)<<f<<endl; // Parameterized/Inline setprecision manipulator

    cout.precision(2); // same effect as setprecision
    cout<<f<<endl;


    int x=55;
    cout << setfill('*') << setw(4) << x << endl; 

    cout.fill('0');
    cout<<setw(4)<<x<<endl;

    int s=100, j=200;
    cout<<setw(7)<<s<<endl; // Why 0000100 ???
    cout<<j;
    // inline manipulators apply only to very nextpiece of data i.e. output. It does not apply to subsequent output operations
*/


/*
    // *Formatting Manipulation* (Adjust ouput left, right, center)
    // setf is short for set flag. The flags are long integers, also the part of the objects. The flags of adjustfield are set with values i.e. left, right, left | right and internal.

    int i = -1234;

    cout.setf(ios::left, ios::adjustfield);
    cout << "|" << setw(12) << i << "|" << endl;

    cout.setf(ios::right, ios::adjustfield);
    cout << "|" << setw(12) << i << "|" << endl;

    cout.setf(ios::left | ios::right, ios::adjustfield); // Centralized the output ??? BUT output same as book
    cout << "|" << setw(12) << i << "|" << endl;

    cout.setf(ios::internal, ios::adjustfield); // Place pading b/w signs or base indicator and the first digit of a number. This applies only to number values nad not to character array
    cout << "|" << setw(12) << i << "|" << endl;


    // NOT WORKING P-440
        // Third way using generic function setf that sets the flags
    int x = 10;
    cout.setf(ios::hex); // hex is defned in ios. Same effect. It sets the output stream in this case cout, to use hexadecimal display for integers.
    cout << x << endl;
*/


/*
# Showing the base
Now there should be someway to know which base has the number output by the programmer. Suppose we have a number 7ABC, then it be nothing but hexadecimal. What will
be the nature of 7FF. It is hexadecimal. **However, the number 77 (seven seven) is a valid number in all of different basis. We have a built-in facility showbase. It
is a flag. We can set the showbase for output stream that will manipulate the number before displaying it. If you have the showbase falg on (by default it is off),
a number will be displayed with special notations. The setf function is used to set the flag for the base field.
    cout.setf(ios::base, ios::basefield);
If there is a number, say 77, it will be difficult to say that it is in octal, decimal or hexadecimal base, a valid number for all the three systems. However, if we
output it with the use of showbase, it will be easy to understand in which base the output number is being represented.
*/
/*
    int x = 77; // 77 bez valid in all of different basis
    cout.setf(ios::showbase);

    cout.setf(ios::oct, ios::basefield);
    cout << x << endl;

    cout.setf(ios::hex, ios::basefield);
    cout << x << endl;

    cout.setf(ios::dec, ios::basefield);
    cout << x << endl;
*/

    // *Scientific Representation* (numbers get bigger so we can use ios::scientific manipulator to display)

    float x = 100000.000;

    cout.setf(ios::scientific, ios::floatfield); // Scientific notation
    cout << x << endl;

    cout.setf(ios::fixed, ios::floatfield); // fixed->fixed point notation (off and restore the default notation)
    cout << x << endl;


    // *Uppercase/Lowercase Control* (ios::uppercase) ?????????????? NOT UNDERSTAND P-442
    int number = 15;
    cout.setf(std::ios::uppercase);
    cout << "Uppercase number: " << hex << number << endl;
}