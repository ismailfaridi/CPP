#include <iostream> // cin and cout
using namespace std;

// Recap on book P-426 IMPORTANT

/*
# Streams
-Stream is a sequence of bytes. It is an ordered sequence.
-The thing that enters first into the stream will go out first.

-Byte is a unit of measure. A Byte can store one character, so you can think of an ordered sequence of characters.

Two types of Streams:
1. Input streams(cin) {istream object}       2. Output streams(cout) {ostream object}

<< Stream Insertion Operator
>> Stream Extractor Operator

When you press a key on keyboard, a character sequence is generated that later goes into the computer. This character sequence has some binary representation. It does not mean a sequence of characters, but a code that goes inside the computer on pressing a key on the keyboard. This code is called ASCII code. It is the binary representation of a character.
When we use cin stream to read some number fom the keyowbard and store it in the integer variable, its binary represneation is ignored and the value is stored. It is taking a character ASCII code and knows that it is suppposed to represent some number. If we press alphabet instead number some error will occur. so in the cin stream, and errror can be detected.

We have some OBJECTS for input output stream (cin, cout). Being objects, they have MEMBER METHODS that we can call. They also have operator like (<<, >>), these operators are heavily overloaded.
(cin>>i) automatically cin will take a character in ASCII code from the keyboard, convert it inot number and store into the integer variable. (cin>>c) c is character DT, when we press a key from the keyboard it will be stored in c as a charcter. Similarly if we use any charcter pointer i.e string, the same (>>) operator has the capability of readin strings too.


# Source and Destination of Streams
-Streams are sort of door or piple between two things. What are these two things?
-For every stream, there must be some source and some destination.

-cin: Source->keyboard Destination->variable
-cout: Source->file,region in memory,preprocessor,simple variable,our own object of our data type Destination->screen, file, printer

State of Stream
-(cin>>i) i is integer, and we input 'a'. The strream knows that it is a bad input. So it is capable of signaling and setting its state specifiying that some thing not good has been done.

-We should carry out all kind or error checking, debugiing and error handling while writing programs.
*/

/*
int main()
{
    int i,j;
    cout<<"Enter two numbers: ";
    cin>>i>>j;
    cout<<i/j<<endl; // if j=0 computer does not know how to do it.
    // So our program work through an exception or error before coming to a halt.
    // We can say if j is not zero, it will be good to carry out the division, So error checking and handling is always important. The same thing applies to I/O streams.

    int x, y;
    cout<<"Enter two numbers: ";
    cin>>x>>y;

    // Ternary operator/Conditional operator: condition ? expression_if_true : expression_if_false
    cout<<x<<(x==y ? " is":" is not")<<" equal to "<<y; // If x==y then it evalute the value before color (is), if x is not equal to y then afer color (is not)
}
*/


/*
# Formatted Input and Output
-Streams provide us a capability of formatted input and output.
-We have using cin and cout very simply without any formatting.
-We don't want number should be printed in a way that it is diffeicut to read and understand.

-If we want to print string with cout and  it left or right justified. This is what we called formatting the output.
-(float pi=3.1415926) but we want up to three decimal places (3.141)


Besides, there are member functions with the streams
-Member Function of cin: (get->Return single character)
    cin.get(); // cin is an object of input stream and get is a member function of it.
    // This function reads a character from keyboard and returns it as cin is calling it.

We have two variants of this get function with cin:
    c = cin.get(); // returns a character
    cin.get(c); // One character at a time, It works with characters, not through number or string

-Second function of cin is (read function->Return a buffer{So we can point to buffer and tell the number of characters to be read}):
We normally provide a delimiter, a specific character up to which we want to read.
Normally we provide new line character as a delimiter and read a single line at a time.

-->Thus we have three ways of obtaining input with cin, which is an object of type input stream (istream).
-->If we create an object of type istream, it will aslo get these funcion as it is drived from the same class.
-->So there are many methods and operators associated with cin. Same thing for cout.


cout is the output stream, which presents the data from computer in human readable form.
-Operator associated with cout is stream inseration (<<).
-write() function of cout (used if we want to write a chunk of data from the buffer)
-put() function of cout (output a single character)
*/

/*
int main()
{
    // *cin*
    // Get function of cin (return single charcter)
    char c;
    cin.get();
    c = cin.get();
    cin.get(c);

    char c;
    cout << "Enter a character: ";
    c = cin.get();
    cout << "You entered: " << c << endl;

    cout << "Enter some characters: ";
    while ((c = cin.get()) != '\n') {
        cout << "You entered: " << c << endl;
    }

    // Read function of cin (return a buffer){So we can point to buffer and tell the number of characters to be read}
    // We normally provide a delimiter, a specific character up to which we want to read.
    // Normally we provide new line character as a delimiter and read a single line at a time.

    char buffer[100];
    cout << "Enter up to 100 characters: ";
    cin.read(buffer, 100);


    // *cout*
    // (<<) stream inseration operator associated with cout
    // write() function of cout (used if we want to write a chunk of data from the buffer)
    const char* message = "Hello, world!";
    cout.write(message, 5);

    // put() function of cout (output a single character)
    char ch = 'X';
    cout.put(ch);
}
*/



// Recap on book P-426 IMPORTANT

#include <iomanip> // Input Output Manipulation
// For the formatted input and output, we emanipulate the sterams. To do stream manipulations,
// we have to include a header file iomanip.h (short hand for input output manipulation)

// (iostream.h) we get a stream for input(cin) output(cout), other than these we get some other
// streams by default i.e. c error(cerr) and (clog)



/*
# Buffered Input/Output
-Electro-mechnanical(disc, keyboard) parts of the computer are normally very slow as compared to elcectronic componets(chips, memory, micro processor).
-To overcome this speed diff we use mechanisma called buffered input/output.

-Suppose in every iteration of loop we write data on disk this is horrendously wastage of computer time, instead we can collect data and write it to disc there will be only one mechanical movement.
-So, We first gater the data in a buffer and then write it on the disc. 

--->P-427 Para-No-2 (buffered and unbuffered output required in same program {counter not shows})
cout is a buffered output, It gathers data and sends it to the screen.
cerr is a unbuffered output, It shows data on screen at the same time when it gets it. (ostream object but unbuffered)
clog (standard log having hetailed information of log) To collect information of program we write  it with clog.

We have  ways to direct hteme at different destinations. That depends on the operating system. Suppose, we specify the buffer size, normally the operating system or compiler does this for us. A typical size of buffer is 512 bytes. When the information is of 512 byte size, output will take place.
But in the program, we may want at some point that whatever is in the buffer, show them. Is there a way of doing that? The normal mechanism is *flush*.
Flush the stream. The flush command forces the data from the buffer to go to its destination which is normally a screen or file and make the buffer empty.

"\n"  cursor moves to the left margin of the next line on the screen. It make the ouput start form the next line
endl  itseems that the same thing happen. BUT endl acutally does something else. It fluseshes the output too. As a result *cout* is Unbuffered i.e. its
      output is immediately availble on the screen.

Depending on the compiler and os, you may or may not see the buffered effect.

output of (cerr) is informative and small. It shows where is the control in the program.
output of (cout) is more detailed and the actual output of the program.

Predifined stream objects:
In case of cin, it is alone. For output we have cout, cerr(unbuffered output), clog(buffered output), caus(auxiliary i/o stream) and cprn(printer output)-->these two's are no more releveant now (DOS only).

    cout<<"text"<<i; // chained output (first cout<<"text" execute, then cout<<i)   ostream object
    cin>>i>>j;       // chained input (first cin>>i execute, then cin>>j)           istream

**The stream inseration operator '<<' are overloaded for output straeam and it returns the reference of the output stream.

***Synatx of stream insertion operator is:***
    ostream& ostream::operator<<(char *text); // return reference to the ostream object itself. In this case the object is cout, so reference to the cout object is returned.
*/



/*
# Methods of streams
-There are some other functions associated with cin stream:
    get(), read(), getline(), unget(), peek()

    // It reads a complete buffer i.e. the number of character specified up to a delimiter we specify.
    cin.getline(char *buffer, int buff_size, char delimiter='\n'); // buff_size number of character to be read(if we specify 100 it read 99 character from keyboard and but NULL character in the end)

    cin.get() charcter is read, we can throw back the character gotten by this get function by using the unget(), it return the most recently (last) gotten single character.
    cin.peek(); we can see the next character that we are going to get. This function returns the next character that would be read if we issue cin.get()

-Similarly, there are functions associated with cout:
    cout.putline(); // output a buffer. Actually we have no need of htis bez cout itself know how to handle charcter string
    cout.write();   // perform a raw, unformatted output
    cout.put();     // it is like a formatted output, it perform character by characer output

    We can do many formatting conversions by using stream insertion operator (<<) with cout. we can werite an overloaded function of (<<) to input or output a complex number.
*/


/*
// Use of getline function
int main()
{
    const int SIZE=80;
    char buffer[SIZE];

    cout<<"Enter a sentence: ";
    cin.getline(buffer, SIZE);

    cout<<"The sentence entered is: "<<buffer<<endl;
}
*/

/*
// Use of read and write functions
int main()
{
    const int SIZE=80;
    char buffer[SIZE];

    cout<<"Enter a sentence: ";
    cin.read(buffer, 20);

    cout<<"The sentence entered was: "<<endl;
    cout.write(buffer, cin.gcount());
}
*/