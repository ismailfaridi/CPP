#include <iostream>
using namespace std;

/*
# Bit Manipulation (&,|,~,^,<<,>>){work on bits}
- Bit is the basic and smallest unit of memory. Eight bits form a byte.
- Decimal -> Binary -> Operation -> ans_in_Binary -> Decimal

1100  12
1000  8
&---
1000  8
*/

/*
int main()
{
    int a = 12;
    int b = 8;
    cout << "& Bitwise AND Operation: " << (a & b) << endl;          // 8 (1000) {& check for ON, OFF}
    cout << "| Bitwise OR Operation: " << (a | b) << endl;           // 12 (1100) {| we can sure that a specific bit in a number should be 1.}
    cout << "^ Bitwise Exclusive OR Operation: " << (a ^ b) << endl; // 4 (0100) {Dissimilar}
    cout << "~ Bitwise NOT(unary) Operation: " << ~a << endl;        // -13 (0011)

    return 0;
}
*/

/*
int main()
{
    int num;
    cout << "Enter a number: ";
    cin >> num;

    // check for 0 or non-zero
    if (num & 0x8) // 8 is written in Hexadecimal form. Also (0X8)
    {
        cout << "The fourth bit of the number is set" << endl; // if non-zero
    }
    else
    {
        cout << "The fourth bit of the number is not set" << endl; // If 0
    }

    return 0;
}
*/

/*
// # XOR [Important]
int main()
{
    cout << "1st XOR is: " << (8 ^ 1) << endl; // 1000^0001=1001
    cout << "2nd XOR is: " << (9 ^ 1) << endl; // Again we got 8 :) 1001^0001=1000

    // # Masking
    // Power of XOR Operator to Secure Passwords (You can take Exclusive OR of the password with a secret number and save it to the database)
    int a = 8, b = 2;
    int c;

    cout << "\n(a^b) = " << (a ^ b) << endl; // 1000^0010=1010=10
    c = (a ^ b) ^ b;
    cout << "(a^b)^b = " << c << endl; // 8  (a)
    c = (a ^ b) ^ a;
    cout << "(a^b)^a = " << c << endl; // 2  (b)

    return 0;
}
*/
/*
// $ Swapping without third place/DT with the help of XOR [MOST IMPORTANT]
int main()
{
    // Suppose we want to swap two unsigned numbers a and b
    int a = 5; // 0101
    int b = 7; // 0111

    a = a ^ b;
    cout << a << endl; // 2 (0010)
    b = b ^ a;         // same as: a^b
    cout << b << endl; // 5 (0101)*
    a = a ^ b;
    cout << a << endl; // 7 (0111)*

    return 0;
}
*/

/*
// # Unsigned Integers (+ve numbers) [IMPORTANT]
int main()
{
    unsigned int i, j, k;
    i = -33;
    cout << i << endl; // some other number bez this only take positive number

    int o = -33;
    cout << o << endl; //-33

    return 0;
}
*/

/*
// $ Encryption and decryption by using XOR (^) operator [VERY IMPORTANT]
int main()
{
    char password[10];
    char *passptr;

    cout << "Please enter a password(less than 10 character): ";
    cin >> password;

    passptr = password; // Assigns the memory address of the first element of array to pointer

    // Encrypting the password
    while (*passptr != '\0')
    {
        *passptr = (*passptr ^ 3); // Your own number with XOR
        ++passptr;                 // next memory location, means Next Character in the Array
    }

    cout << "The encrypted password is: " << password << endl;

    // Decrypting the password
    passptr = password; // Reseting the pointer to start location of the array
    while (*passptr != '\0')
    {
        *passptr = (*passptr ^ 3);
        ++passptr;
    }

    cout << "The decrypted password is: " << password << endl;

    // Working if you enter A
    // A -> 65 -> 1000001 ^ 0000011 = 1000010 -> 2+64=66 -> B

    return 0;
}
*/

/*
# Shift Operators
- Shift left (<<): Binary number Mulitply by 2. Decimal number Mulitply by 10.
- Shift Right (>>): Binary number Divide by 2. Decimal number Divide by 10.

Situation will be different if we used Signed Numbers.

0001 ->1 (decimal number)
0010 ->Shift Left (mutliplied by 10)

0001 ->1 (binary number)
0010 ->Shift Left (mutliplied by 2)
0100 ->Shift Left (mutliplied by 2)
0010 ->Shift Right(divide by 2)
0001 ->Shift Right(divide by 2)
*/
/*
int main()
{
    int num, result;

    cout << "Please enter a number: ";
    cin >> num;

    result = num << 1; // Left Shift by 1
    cout << "The number after left shift is: " << result << endl;

    result = num >> 1; // Right Shift by 1
    cout << "The number after right shift is: " << result << endl;

    cout << "The number after right shift again is: " << (result >> 1);

    return 0;
}
*/

/*
// # Bitwise Manipulation and Assignment Operator
// (Compound Assignment Operators)
// {Increment the Variable}
int main()
{
    int a = 5; // 0101
    int b = 7; // 0111

    a = a & b; // Similar for OR (|) and XOR (^)
    cout << a << endl;

    a &= b;            // shorthand
    cout << a << endl; // (0101)
    a |= b;
    cout << a << endl; // (0111)

    a = 5;
    a ^= b;
    cout << a << endl; // (0010)

    return 0;
}
*/