#include <iostream>
#include <string.h>
using namespace std;

class String
{
private:
    char string[30]; // Array to store string
public:
    String()
    {
        strcpy(string,""); // empty string putting
    }

    void getString()
    {
        cout<<"Enter the String: ";
        cin>>string;
    }

    void displayString()
    {
        cout<<"The string is: "<<string<<endl;
    }

    // Prototype of overloaded sum + operator
    String operator +(String & s);
};

String String::operator+(String &s)
{
    String temp; // Variable/Object

    strcpy(temp.string,"");         // Empty string putting
    strcat(temp.string, string);    // String concatenate
    strcat(temp.string, s.string);  // User string pass as parameter and concatenate with string

    return temp;
}

int main()
{
    String string1, string2;

    // Getting two string from user
    string1.getString();
    string2.getString();

    String hold=string1+string2;

    hold.displayString();
}