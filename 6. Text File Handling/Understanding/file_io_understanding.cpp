#include <iostream>
#include <fstream> // ifstream(), ofstream()
using namespace std;
// https://www.mygreatlearning.com/blog/file-handling-in-cpp/#what-is-file-handling-in-c

/*
// # Reading data from the file using ifstream()
int main()
{
    // char filename[] = "file1.txt";
    // ifstream myFile(filename);
    // OR
    // ifstream myFile;
    // myFile.open(filename);

    int data;
    char filename[] = "file1.txt";
    ifstream myFile; // Reading
    myFile.open(filename);

    if (!myFile) // return false, here changed it to true for execution
    {
        cout << "The file was not opened" << endl;
        exit(1); // exit failure
    }

    myFile >> data; // reading data from the file until whitespace encountered, and putting in the variable. (extract from the file)
    cout << data << endl;

    // int b, c;
    // cout << "Enter a number: ";
    // cin >> b >> c; // (>>) Insertion operator 10 5 (space ignore)
    // cout << b << endl << c;

    int word1, word2, word3;

    // getting next result bez of file pointer moved to next position
    myFile >> word1 >> word2 >> word3; // reading word, after space reading another word in next variable, and so on
    cout << word1 << endl << word2 << endl << word3 << "\n\n";

    for (int i = 0; i < 6; i++) // give new value every time [IMPORTANT]
    {
        myFile >> data;
        cout << data << endl;
    }

    char c;
    myFile.get(c);
    while (myFile.get(c)) // read a single character, and return it
    {
        cout << c;
    }
    // printing all due to while loop

    // (>>)     Extraction operator word by word
    // get();   Character by Character. It read one character at a time. New line also add like in loop in count.

    myFile.close(); // closing the file
    return 0;
}
*/

/*
// # Write data into the file using ofstream()
int main()
{
    int b = 100;

    char Filename[] = "out_file.txt";
    ofstream myFile; // writing
    myFile.open(Filename);
    // ofstream myFile(Filename);

    myFile << b; // writing data into the file (put into the file)

    if (!myFile)
    {
        cout << "Error file not opened" << Filename << endl;
        exit(1);
    }
    else
    {
        cout << "Your File " << Filename << " was successfully Created, with content " << b << endl;
    }

    b = 786;
    myFile << b << endl;

    cout << "Enter two numbers: ";
    for (int i = 0; i < 2; i++)
    {
        cin >> b;
        myFile << b << endl; // putting data into the file
    }

    myFile.close();

    char ch = 'z';
    char File_name[] = "out_file1.txt";
    ofstream outFile(File_name, ios::out);
    // ofstream outFile;
    // outFile.open(File_name);

    outFile.put(ch); // write single character to the file

    outFile.close();

    char arr[] = "Hello World!";
    char Filename1[] = "out_file2.txt";
    ofstream myFile1;
    myFile1.open(Filename1);

    for (int i = 0; i < 15; i++)
    {
        myFile1.put(arr[i]);
    }

    return 0;
}
*/