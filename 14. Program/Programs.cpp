#include <iostream>
using namespace std;
/*
int main()
{
// “Calculate the average age of a class of ten students. Prompt the user to enter the age of each student.”
    // declaring 10 integer variables to take input of students age
    int age1, age2, age3, age4, age5, age6, age7, age8, age9, age10;

    // declaring variables to calculate totalAge and averageAge
    int TotalAge = 0, AverageAge = 0;
    // taking input of each student age
    cout << "please enter the age of student 1 ";
    cin >> age1;
    cout << "please enter the age of student 2 ";
    cin >> age2;
    cout << "please enter the age of student 3 ";
    cin >> age3;
    cout << "please enter the age of student 4 ";
    cin >> age4;
    cout << "please enter the age of student 5 ";
    cin >> age5;
    cout << "please enter the age of student 6 ";
    cin >> age6;
    cout << "please enter the age of student 7 ";
    cin >> age7;
    cout << "please enter the age of student 8 ";
    cin >> age8;
    cout << "please enter the age of student 9 ";
    cin >> age9;
    cout << "please enter the age of student 10 ";
    cin >> age10;
    // calculate totalAge by adding age of all students
    TotalAge = age1 + age2 + age3 + age4 + age5 + age6 + age7 + age8 + age9 + age10;

    // calculate AverageAge by dividing the totalAge with number of students
    AverageAge = TotalAge / 10;

    // Display the result (average age)
    cout << "Average of students is: " << AverageAge;


// Alternative Solution
    // declaring variable age to take input
    int age = 0;

    // declaring variables to calculate totalAge and averageAge
    int TotalAge = 0, AverageAge = 0;
    // using for loop to take input of each students and adding them
    for (int i = 1; i <= 10; i++)
    {
        cout << "please enter the age of student " << i << " :\t";
        cin >> age;
        TotalAge += age;
    }
    // calculate AverageAge by dividing the totalAge with number of students
    AverageAge = TotalAge / 10;

    // Display the result (average age)
    cout << "Average of students is: " << AverageAge;
}
*/

// [IMPORTANT]

/*
// Displaying matrix number in Diagonal
void displayDiagonal(int, int); // function declaration

int main()
{
    int rows, columns; // variable declaration and initialization
    rows = 0;
    columns = 0;

    cout << "Enter the number of rows:"; // Taking number of rows as input
    cin >> rows;

    cout << "Enter the number of columns:"; // Taking columns of rows as input
    cin >> columns;

    if (rows == columns)                // conditional check for square matrix
        displayDiagonal(rows, columns); // call function
    else
        cout << "Wrong input! Num of rows should be equal to num of columns";

    return 0;
}

// function definition
void displayDiagonal(int rows, int columns)
{
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= columns; j++)
        {
            if (i == j)           // diagonal check
                cout << i << " "; // displaying element
            else
                cout << 0 << " ";
        }
        cout << "\n";
    }
}
*/

/*
// Find the maximum and minimum number from the array
// functions declaration
int findMin(int[], int);
int findMax(int[], int);

int main()
{
    const int SIZE = 10; // size of array
    // Array initialization
    int number[10] = {21, 25, 89, 83, 67, 81, 52, 100, 147, 10};
    // Displaying minimum and maximum number
    cout << "Maximum number in the array is : " << findMax(number, SIZE) << endl;
    cout << "Minimum number in the array is : " << findMin(number, SIZE) << endl;

    return 0;
}

// Definition of findMin function
int findMin(int array[], int size)
{
    int min = 0;
    min = array[0]; // Storing the value of the first element of array in 'min' variable

    for (int i = 0; i < size; i++) // loop for traversing array
    {
        if (min > array[i]) // Testing if the value of 'min' variable is greater than the current element of array
            min = array[i]; // Storing the value of current element of array in 'min' variable
    }
    return min; // returning the minimum value of the array
}

// Definition of findMax function
int findMax(int array[], int size)
{
    int max = 0;
    max = array[0]; // Storing the value of the first element of array in 'max' variable

    for (int i = 0; i < size; i++) // loop for traversing array
    {
        if (max < array[i]) // Testing if the value of 'max' variable is less than the current element of array
            max = array[i]; // Storing the value of current element of array in 'max' variable
    }
    return max; // returning the maximum value of the array
}
*/

/*
// Two strings as input from the user in the form of character arrays. Compare both arrays are equal or not(in term of size, not element of text). Note: For comparing both these arrays, the size should be same.
#include <cstring> // header file for manipulating strings

// function definition
void compareString(char *array1, char *array2, int array_size) // Pointers to recieve arrays
{
    // Initializing variables
    int flag = 1;
    int i = 0;

    // Start of while loop
    while (i < array_size)
    {
        if (array1[i] != array2[i]) // Comparing each character of arrays                      [IMPORTANT]
        {
            flag = 0; // Set Variable value to 0
            break;    // Terminate from while loop
        }
        i++; // Incrementing variable value by 1
    }

    if (flag == 1) // Check whether variable value is 1
        cout << "Both strings are same!" << endl;
    else
        cout << "Both strings are not same!" << endl;
}

int main()
{
    // Declaring character array of size 20
    char firstArray[20];
    char secondArray[20];

    cout << "Enter the First Name: ";
    cin.getline(firstArray, sizeof(firstArray)); // First String Input from user                [IMPORTANT]

    cout << "Enter the Second Name: ";
    cin.getline(secondArray, sizeof(secondArray)); // Second String Input from user

    if(strlen(firstArray) == strlen(secondArray)) // Comparing size of both arrays
    {
        int array_size = strlen(firstArray);                // Getting the size of the string
        compareString(firstArray, secondArray, array_size); // Calling compareString function
    }
    else
    {
        cout << "Size of both arrays are not same" << endl;
    }
}
*/
// MAKE YOUR OWN PROGRAM THAT COMPARE BOTH THE TEXT ARE SAME OR NOT

/*  NOT UNDERSTAND DISCUSS TRANSPOSE OF MATRIX
// Store value in 4x4 array (multi-dimensional) and store value from user input. Display matrix and also transpose the matrix by converting rows into cols.
const int arraySize = 4;                  // intializing constant variable with value 4
void readMatrix(int arr[][arraySize]);    // prototype of a function that takes input values from the user and will store it into the array.
void displayMatrix(int a[][arraySize]);   // prototype/signature of the function to display array values
void transposeMatrix(int a[][arraySize]); // protype of a function that will change rows into columns and columns into rows.

int main()
{
    // Declaring a multi-dimensional array
    int a[arraySize][arraySize];

    // Taking input from user
    readMatrix(a); // *Call by value* of a function to store input values in the array.

    // Display the matrix
    cout << "\n\n" << "The original matrix is:" << '\n';
    displayMatrix(a); // Calling a function that is written to display array values from a multi-dimensional array.


    // Taking Transpose of a matrix
    transposeMatrix(a); // Calling a function that will *return swapped value* at the end.

    // Display the transposed matrix
    cout << "\n\n" << "The transposed matrix is:" << '\n';
    displayMatrix(a); // Calling a function that is written to display array values from a multi-dimensional array. This time it will show swapped values.
}

// Defining a readMatrix() function, in which we are using nested for loop to build a multi-dimensional matrix.
void readMatrix(int arr[arraySize][arraySize])
{
    int row, col;
    for (row = 0; row < arraySize; row++)
    {
        for (col = 0; col < arraySize; col++)
        {
            cout << "\nEnter " << row << ", " << col << " element: ";
            cin >> arr[row][col]; // Storing value in array [NOTE]
        }
        cout << '\n';
    }
}

// Defining  displayMatrix() function, that will traverse through the whole array and will display array elements.
void displayMatrix(int a[][arraySize])
{
    int row, col;
    for (row = 0; row < arraySize; row++)
    {
        for (col = 0; col < arraySize; col++)
        {
            cout << a[row][col] << '\t';
        }
        cout << '\n';
    }
}

// A function that is swapping whole rows into columns and columns into arrays.
void transposeMatrix(int a[][arraySize])
{
    int row, col;
    int temp;

    for (row = 0; row < arraySize; row++)
    {
        for (col = row; col < arraySize; col++)
        {
            // * Interchange the values here using the swapping mechanism *                   [VERY IMPORTANT]
            temp = a[row][col]; // Save the original value in the temp variable
            a[row][col] = a[col][row];
            a[col][row] = temp; // Take out the original value
        }
    }
}
*/

/* MUST UNDERSTAND VERY GOOD
// [P-23] This function must return a variable of structure type. Function must add the data members of two passed structures variables and store the values in a new structure variable and print it on the screen.
// Structure with two Data Members
struct MyStruct
{
    int i;
    float f;
} ms3 = {0, 0.0}, // To show different methods of initializing structure
  ms4 = {0, 0.0};

// Function to add two structure variables
MyStruct add(MyStruct ms1, MyStruct ms2)
{
    MyStruct ms3;          // declaring an object of structure
    ms3.i = ms1.i + ms2.i; // adding integer variables
    ms3.f = ms1.f + ms2.f; // adding float variables
    return ms3;            // returning the resultant obejct
}

int main()
{
    // Initialize structure variable values
    MyStruct ms1 = {0, 0.0};
    struct MyStruct ms2 = {0, 0.0};

    // Taking input from user for first object
    cout << "Enter integer value of First structure variable: ";
    cin >> ms1.i;
    cout << "Enter float value of First structure variable: ";
    cin >> ms1.f;
    // Taking input from user for second object
    cout << "\nEnter integer value of Second structure variable: ";
    cin >> ms2.i;
    cout << "Enter float value of Second structure variable: ";
    cin >> ms2.f;

    // Display the values of first and second structure
    cout << "\nvalues of data members of first structure variable\n";
    cout << ms1.i << "\t" << ms1.f << endl;

    cout << "values of data members of Second structure variable\n";
    cout << ms2.i << "\t" << ms2.f << endl << endl;


    MyStruct ms3 = add(ms1, ms2); // Adding structure 1 and structure 2
    cout << "values of data members of structure variable returned from function\n";
    cout << ms3.i << "\t" << ms3.f << endl; // Display the values of resultant structure

    system("pause");
}
*/

/*
// Bitwise and Logical Operations (AND, OR)
int main()
{
    int var1 = 0, var2 = 0, var3 = 0;          // Declare and intialize 3 integer variables

    cout << "Enter First Value: ";             // Prompt to get first variable value
    cin >> var1;                               // Save value in first variable
    cout << "Enter Second Value: ";            // Prompt to get second variable value
    cin >> var2;                               // Save value in second variable

    var3 = var1 && var2;                       // Performing logical AND using && operators
    cout << "Logical AND is " << var3 << endl; // Printing result of Logical AND
    var3 = var1 & var2;                        // Performing Bitwise AND using & operators
    cout << "Bitwise AND is " << var3 << endl; // Printing result of  Bitwise AND

    var3 = var1 || var2;                       // Performing logical OR using || operator
    cout << "Logical OR is " << var3 << endl;  // Printing result of  Logical OR
    var3 = var1 | var2;                        // Performing Bitwise OR using | operator
    cout << "Bitwise OR is " << var3 << endl;  // Printing result of  Bitwise OR
}

// 0100    4
// 1000    8

// 0000 &  -->0
// 1100 |  -->12
// &&, ||  -->If value in both side, If value in either side      [CONFIRM THIS PIZ]
*/

/*
// Function Overloading for different data types
int myfunc(int x);       // function for integer data type parameter
double myfunc(double y); // function for double data type parameter
char myfunc(char z);     // function for character data type parameter

int main()
{
    cout << myfunc(5) << "\n";   // calling function for integer type
    cout << myfunc(5.5) << "\n"; // calling function for float type
    cout << myfunc('x') << "\n"; // calling function for character type

    system("pause");
}

int myfunc(int x) // function definition for integer type
{
    cout << "Using integer myfunc()\n"; // printing integer value
    return x;
}
double myfunc(double y) // function definition for float type
{
    cout << "Using float myfunc()\n"; // printing float value
    return y;
}
char myfunc(char z) // function definition for character type
{
    cout << "Using char myfunc()\n"; // printing character value
    return z;
}
*/

/*
#include <cstring>

class Employee
{
private:
    char name[30];
    char gender[10];
    double id;
    int age;

public:
    Employee();
    Employee(char[], char[], double, int);

    void display();

    void setName(char[]);
    void setGender(char[]);
    void setId(double);
    void setAge(int);

    char *getName();
    char *getGender();
    double getId();
    int getAge();
};

Employee::Employee()
{
    strcpy(name, "Empty");
    strcpy(gender, "Empty");
    id = 0.0;
    age = 0;
}
Employee::Employee(char Name[], char Gender[], double Id, int Age)
{
    strcpy(name, Name);
    strcpy(gender, Gender);
    id = Id;
    age = Age;
}

void Employee::setName(char Name[])
{
    strcpy(name, Name);
}
void Employee::setGender(char Gender[])
{
    strcpy(gender, Gender);
}
void Employee::setId(double Id)
{
    id = Id;
}
void Employee::setAge(int Age)
{
    age = Age;
}

char *Employee::getName()
{
    return name;
}
char *Employee::getGender()
{
    return gender;
}
double Employee::getId()
{
    return id;
}
int Employee::getAge()
{
    return age;
}

void Employee::display()
{
    cout << "\nThe name of the Employee is " << name << endl;
    cout << "The gender of the Employee is " << gender << endl;
    cout << "The Id of the Employee is " << id << endl;
    cout << "The age of the Employee is " << age << endl;
}

int main()
{
    Employee ismail;
    Employee ibrahim("Muhammad Ibrahim", "Male", 700, 20);
    ismail.display();
    ibrahim.display();

    ismail.setName("ISMAIL FARIDI");
    ismail.setGender("Male");
    ismail.setId(755);
    ismail.setAge(20);

    ibrahim.setName("IBRAHIM FARIDI");
    ibrahim.setGender("Male");
    ibrahim.setId(786);
    ibrahim.setAge(23);

    ismail.display();
    ibrahim.display();

    cout << "\nThe name of the Employee is " << ismail.getName() << endl;
    cout << "The gender of the Employee is " << ismail.getGender() << endl;
    cout << "The Id of the Employee is " << ismail.getId() << endl;
    cout << "The age of the Employee is " << ismail.getAge() << endl;
}
*/

/*
// Operator Overloading (+)
class MathClass // Class definition
{
private:
    int number; // private member of the MathClass
public:
    MathClass() // Constructor of the MathClass
    {
        number = 0; // Public member of MathClass
    }
    MathClass(int x) // Parametrized Constructor
    {
        number = x;
    }

    MathClass operator+(MathClass m) // Operator overloading
    {
        MathClass temp;
        temp.number = number + m.number;
        return temp;
    }

    void Display() { cout << "Result: " << number << endl; } // Function to display the result
};

int main()
{
    MathClass first(4), second(2), result; // value passing
    result = first + second;               // Addition of two numbers
    result.Display();
    system("pause");
}
*/

/*
// Array of objects
class Rectangle
{
private:
    double length;
    double breadth;
public:
    Rectangle()
    {
        cout << "Default Constructor of Rectangle class is called" << endl;
    }
    Rectangle(double l, double b)
    {
        length = l;
        breadth = b;
        cout << "Parameterized Constructor of Rectangle class is called" << endl;
    }
};

class String
{
private:
    char *text; // character pointer text
public:
    String()
    {
        cout << "Default Constructor of String class is called" << endl;
    }
    ~String()
    {
        cout << "Destructor of String class is called" << endl;
    }
};

int main()
{
    // Creating array of objects of Rectangle class and inintializing only first two objects
    Rectangle rectangle[5] = {Rectangle(4.6, 2.3), Rectangle(7.6, 4.3)}; // [NOTE]

    // Dynamically creating an array of String class
    String *str;
    str = new String[5];

    // delete operator to deallocate memory
    delete[] str;
}
*/

/* SOME CONFUSING PROGRAM DUE TO FILE HANDLING INCLUDED [KINLDY CHECK MUST]
// [Lab # 13]+File   {Inside, the main function, create two objects of the String class. Take input from the user in those objects as First Name and Last Name and output the Full Name by merging the two inputs using the “+” operator. When taking the first and second input, the program should store the input in a “Sample.txt” file and similarly store the output in the same file.}
#include <stdlib.h> //a general purpose standard library in C.
#include <cstring>  //header file containing info about string manipulation functions.
#include <fstream>  //header file containing info about functions relating creating, reading and writing files.
using namespace std;

ofstream outfile; // Since outfile is global, it can be used in all functions in this program.

class String
{
private:
    char txt[20]; // an array of 20 characters.
public:
    String()
    {
        strcpy(txt, ""); // In strcpy () is function, the data member txt is initialized to an empty string.
    }

    // Insertion and Extraction operators are overloaded.
    // Since these are not member functions of this class, so declared as friend to this class.
    friend istream &operator>>(istream &input, String &s);
    friend ostream &operator<<(ostream &output, const String &s);

    // the + operator is overloaded to concatenate two strings.
    String operator+(const String &s1)
    {
        outfile.open("Sample.txt", ios::app); // a file Sample.txt is opened in append mode so that previous contents of the file shouldn’t be overwritten.

        String temp;                           // an object of class String is created.
        strcat(txt, s1.txt);                   // Two strings are concatenated.
        strcpy(temp.txt, txt);                 // string in txt is copied in txt belonging to object temp.

        outfile << temp.txt;                   // string in txt is written in the file Sample.txt.
        outfile << "\n";                       // a new line is inserted in the file.
        outfile.close();                       // file Sample.txt  is closed.

        return temp;                           // the object temp is returned.
    }
};

// extraction operator >> is overloaded in such a way that it takes istream object as a parameter, uses it to get a string from the user and then write this string in a file.
istream &operator>>(istream &in, String &s)
{
    outfile.open("Sample.txt", ios::app); // a file Sample.txt is opened in append mode.
    in.getline(s.txt, 20);                 // getline() is one of the functions belonging to istream object input.
    outfile << s.txt;                      // string in txt is written in the file Sample.txt.
    outfile << "\n";                       // a new line is inserted in the file.
    outfile.close();                       // file Sample.txt  is closed.
    return in;                             // the object temp is returned.
}

// insertion operator << is overloaded in such a way that it takes ostream object as a parameter and display it on the screen.
ostream &operator<<(ostream &out, const String &s)
{
    out << s.txt; // string in txt is displayed on the screen.
    return out;   // the object out is returned.
}

int main()
{
    String s1, s2;               // two instances of class String are created using default constructor.
    cout << "Enter First Name: "; // here overloaded << operator is not called because passed parameter is a string not an object of class String.
    cin >> s1;                   // overloaded >> operator is called: an istream object cin and an object s1 of class String is passed.
    cout << "Enter Last Name: ";
    cin >> s2;                    // overloaded >> operator is called: an istream object cin and an object s2 of class String is passed.

    String s3 = s1 + s2;          // overloaded + operator is called which concatenates the two strings belonging to objects s1 & s2 and return a concatenated string which is stored in object s3.
    cout << "FullName is " << s3; // here the first insertion operator << simply displays the string on the screen while the 2nd << operator is overloaded because an object s3 is passed.
}
*/

/*
// Template Function + Nested Class
class firstClass // Declaration of outer class “First Class”
{
public:
    class secondClass // Declaration of inner/nested class “Second Class”
    {
    public:
        void displayMessage()
        {
            cout << "Function inside the inner class" << endl;
        }
    };
};

template <class T> // Declaration of “Template Function” header
T Add(T x, T y)    // Declaration and definition of template function “Add()”
{
    return x + y;
}

int main()
{
    firstClass::secondClass object; // *creating object of the second class*
    object.displayMessage();        // call to member function of  inner/nested class “Second Class”

    int integerOne = 3, integerTwo = 5;               // int variables as argument to template function Add()
    float floatOne = 12.34, floatTwo = 894.4;         // float variables as argument to template function Add()
    double doubleOne = 1236.58, doubleTwo = 8945.685; // double variables as argument to template function Add()

    // call to template function Add() with integer arguments.
    cout << "Addition of Two integer Number is = " << Add(integerOne, integerTwo) << endl;
    // call to template function Add() with float arguments.
    cout << "Addition of Two floating point Number is = " << Add(floatOne, floatTwo) << endl;

    // call to template function Add() with float arguments.
    cout << "Addition of Two double Number is = " << Add(doubleOne, doubleTwo) << endl;
}
*/

/* IMPORTANT BUT I CAN'T UNDERSTAND
// Write a class Matrix and overload multiplication (*) operator for this class to multiply a matrix by a scalar (2) and display the original and resultant matrix.
class Matrix
{
private:
    int **A; // **pointer to store 2 dimensional array** [int **A declares a pointer to a pointer to an integer (int). In simpler terms, it's a pointer that can point to an array of pointers, where each of these pointers can point to an array of integers.]
    int x, y; // {as rows, cols}
public:
    Matrix();         // default constructor
    Matrix(int, int); // parametrized constructor
    void read();
    void input();
    void display();

    Matrix operator*(int d) const; // overloading * operator
};

Matrix Matrix::operator*(int d) const
{
    Matrix temp(*this);         // temp is an object of the class Matrix

    for (int i = 0; i < x; i++) // outer For Loop
    {
        for (int j = 0; j < y; j++) // Inner For loop
        {
            temp.A[i][j] *= d; // Multiplting elements of of temp object with d
        }
    }
    return temp; // returning the temp object
}

Matrix::Matrix()
{
    x = 0;
    y = 0;
}
Matrix::Matrix(int a, int b)
{
    x = a;
    y = b;
}

void Matrix::read()
{
    cout << "Enter number of rows " << endl;
    cin >> x;
    cout << "Enter number of columns " << endl;
    cin >> y;
}

void Matrix::input()

{
    int num1, num2, k;
    int i, j;
    A = new int *[x]; // Handling pointer to store 2 dimensional array
    for (k = 0; k < x; k++)
        A[k] = new int[y];
    for (num1 = 0; num1 < x; num1++) // Initializing default values to array
    {
        for (num2 = 0; num2 < y; num2++)
        {
            A[num1][num2] = 0;
        }
    }
    for (i = 0; i < x; i++) // Initializing values given by user
    {
        for (j = 0; j < y; j++)
        {
            cout << "Enter " << i << "," << j << " element" << endl;
            cin >> A[i][j];
        }
    }
}

void Matrix::display() // Display function to display the elements of matrix
{
    int i, j;
    for (i = 0; i < x; i++) // outer For loop
    {
        for (j = 0; j < y; j++) // Inner For loop
        {
            cout << "  " << A[i][j]; // Displaying matrix element
        }
        cout << "\n";
    }
}

int main()

{
    Matrix M1, M2; // Making two objects of Matrix cLass
    M1.read();     // Taking number of rows and columns for object M1
    M1.input();    // Taking values of elements for object M1
    cout << "The entered matrix is" << endl;
    M1.display(); // Displaying M1

    M2 = M1 * 2;  // Multiply M1 with 2 and store the result in M2
    cout << "Matrix after multiplication by 2 is" << endl;
    M2.display(); // Displaying M2
}
*/

/*
// Write a program that print the sum of 1 to 1000 odd numbers using while loop
int main() {
    int sum = 0;
    int number = 1;

    while (number <= 1000) {
        if (number % 2 != 0) {
            sum += number;
        }
        number++;
    }
    cout << "The sum of odd numbers from 1 to 1000 is: " << sum << endl;
}
*/
/*
int main() {
    int num1 = 34, num2 = 45, num3 = 46;

    if (num1 > num2 && num1 > num3) {
        cout << "Number 1 is greater";
    } else if (num2 > num1 && num2 > num3) {
        cout << "Number 2 is greater";
    } else if (num3 > num1 && num3 > num2) {
        cout << "Number 3 is greater";
    } else {
        cout << "All numbers are equal";
    }
}
*/
/*
int main()
{
    int num1 = 4, num2 = 5, fact1 = 1, fact2 = 1;

    while (num1 > 1)
    {
        fact1 *= num1;
        num1 = num1 - 1;
    }

    cout << "The factorial of number 1 is " << fact1 << std::endl;

    while (num2 > 1)
    {
        fact2 *= num2;
        num2 = num2 - 1;
    }

    cout << "The factorial of number 2 is " << fact2 << std::endl;

    if (fact1 > fact2)
    {
        cout << "The factorial of number 1 is greater than number 2" << std::endl;
    }
    else
    {
        cout << "The factorial of number 2 is greater than number 1" << std::endl;
    }
}
*/

/*
template <class T>
class First {
public:
    First() {
        cout << "Created 1" << endl;
    }

    ~First() {
        cout << "Destroyed 1" << endl;
    }
};

template <class U>
class Second {
public:
    Second() {
        cout << "Created 2" << endl;
    }

    ~Second() {
        cout << "Destroyed 2" << endl;
    }
};

int main() {
    First<int> firstInstance;
    Second<double> secondInstance;
} */
/*
template <class T, int max>
int arrayMax(T arr[], int n)
{
    int m = max;

    for (int i = 0; i < n; i++)
        if (arr[i] > m)
            m = arr[i];

    return m;
}

int main()
{
    int array1[] = {10, 20, 15, 12};
    int n1 = sizeof(array1) / sizeof(array1[0]);

    char array2[] = {1, 2, 3};
    int n2 = sizeof(array2) / sizeof(array2[0]);

    cout << arrayMax<int, 10000>(array1, n1) << endl;
    cout << arrayMax<char, 256>(array2, n2) << endl;
} */

/*
#define SWAP_XOR(a, b) \
    do { \
        a = a ^ b; \
        b = a ^ b; \
        a = a ^ b; \
    } while (0)

int main()
{
    int num1 = 5, num2 = 10;
    SWAP_XOR(num1, num2);
    cout << "After swap: num1 = " << num1 << ", num2 = " << num2;
}*/

/*
#include <iomanip>

class Fun
{
    float f;
public:
    Fun() : f(1.0){};
    Fun(float x) : f(x){};

    float getf() { return f; };
    void setf(float a) { f = a; };
    void display();

    friend Fun operator*(const Fun &, const Fun &);
};

Fun operator*(const Fun &Fn1, const Fun &Fn2)
{
    Fun temp;
    temp.f = Fn1.f * Fn2.f;
    return temp;
}

void Fun::display()
{
    cout << setprecision(3) << this->f;
}

int main()
{
    Fun fobj[] = {Fun(2.563), Fun(2.0), Fun()};
    Fun fd = fobj[0] * fobj[1] * fobj[2];
    fd.display();
    return 0;
} */
/*
class Student
{
public:
    ~Student()
    {
        cout << "Hello";
    }
    Student(int x)
    {
        for (int i = 0; i < x; i++)
            cout << "Welcome to VU" << endl;
    }
};
int main()
{
    Student s1(4);
} */
/*
#define RECTANGLE_AREA(length, breadth) (length * breadth)
#define RECTANGLE_CIRCUMFERENCE(length, breadth) (2 * (length + breadth))

int main()
{
    double length, breadth;

    cout << "Enter the length of the rectangle: ";
    cin >> length;

    cout << "Enter the breadth of the rectangle: ";
    cin >> breadth;

    double area = RECTANGLE_AREA(length, breadth);
    double circumference = RECTANGLE_CIRCUMFERENCE(length, breadth);

    cout << "Area of the rectangle: " << area << endl;
    cout << "Circumference of the rectangle: " << circumference << endl;
} */
/*
void print(int arr[5])
{
    for (int i = 4; i >= 0; i--)
    {
        if (arr[i] % 2 != 0) // If odd(1,3,4,5)   arr[1,2,3,4,5]
        {
            cout << 2 * arr[i] << "  ";
        }
        else
        {
            cout << arr[i] << "  ";
        }
    }
}
int main()
{
    int arr[5] = {5, 4, 3, 2, 1};
    print(arr);
}
 */
/*
int main()
{
    int x = 2;

    double eq1 = (11 + x) / (x * x * x) + 2 * x * (5 - x); // 13/8+4*3
    cout << eq1 <<endl;

    double eq2 = (x * x) + x * (2 + 2 * x) / (11 + x); // 4+2*6/13
    cout << eq2;
} */
/*
template <typename T>
T func(T x)
{
    return -x;
}

int main()
{
    cout << func<int>(3);
} */

/*
int main(){
    int i = 20;

    for(int i=1;i<10;i++);
    cout<<i;
}
 */
/*
int change(int a = 12)
{
    int b = 12;
    a = a + b;
    cout << a++;
    // cout << ++a;
}

int main()
{
    change();
}
 */
/*
#define LIMIT 3

int main()
{
    for (int i = 2; i < LIMIT; i++)
    {
        cout << i * LIMIT << "\t";
    }
}
 */

/* class A
{
    int a;

public:
    A(int x) : a(x) {}
    int geta() { return a; }
};
int main()
{
    A M(10), N(20);
    N = M;
    cout << N.geta();
    return 0;
}
*/



int glob=-1;
int func()
{
    return glob;
}

int main()
{
    cout<<glob<<endl;
    // func()=456464;
    cout<<glob;
}