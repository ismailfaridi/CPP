#include <iostream>
#include <fstream>
using namespace std;

/*
// # Input Output File Stream Variable Declaration and Initialization
int main()
{
    ifstream inFile; // Opening File in reading mode
    inFile.open("file.txt");

    ifstream inFile("file.txt", ios::in); // in, out, trunc, app, ate, binary

    ofstream outFile; // Opening File in writing mode
    outFile.open("file.txt");

    fstream fileName; // for both reading and writing
    fileName.open("file.txt", ios::in);
    fileName.open("file.txt", ios::out);

    fstream inFile("file.txt", ios::in);

    return 0;
}
*/

/*
// get(), put()
// Read character, Put character
int main()
{
    char ch;
    fstream inFile("get_inFile.txt", ios::in);
    fstream outFile("put_outFile.txt", ios::out);

    if ((!inFile) && (!outFile))
    {
        cout << "Error while opening the file";
        exit(1);
    }

    inFile.get(ch);
    cout << "character is: " << ch << endl;

    cout << "Enter a character to put in the file: ";
    cin >> ch;

    outFile.put(ch);

    return 0;
}
*/

/*
// # getline()
// - Read single line / Read single line upto
// - getline(char_array, no_of_char_to_read, 'delimiter_to_stop');
// - Efficient then get()
int main()
{
    char arr[100], filename[] = "getline.txt";
    fstream inFile(filename, ios::in);

    if (inFile.is_open())
    {
        // character array, number of character to be read, delimiter
        // inFile.getline(arr, 20, 'W'); // read single line before 'W' encounter
        inFile.getline(arr, 20); // read single line upto 20 character
        cout << "Text is: " << arr << endl;

        inFile.getline(arr, 20); // read next line
        cout << "Text is: " << arr << endl;
    }
    else
    {
        cout << "Error while opening the file.";
        exit(1);
    }

    // getline() doesn't read the new line character, we have to put it explicitly
    // ifstream inFile("getLine.txt");
    // char str[20];

    // inFile.getline(str, 20, 'W'); // normally we do not use third argument, default value of 3rd arugument is new line character.(getLine doesn't read the new line character)
    // // inFile.getline(str, 20); // full line
    // cout << "The line read from the input file till W is: " << str << endl;

    return 0;
}
*/
/*
int main()
{
    ifstream inFile("getLine.txt");
    char str[200];

    while (inFile.getline(str, 200))
    {
        cout << "The line read from the input file is: " << str << endl;
    }
}
*/