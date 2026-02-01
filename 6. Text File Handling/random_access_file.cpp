#include <iostream>
#include <fstream>
using namespace std;
/*
# Random Access Files (To access file randomly)
Position in a File (Pointer into a file)*  tellg(), tellp()
- Open file for Reading(getting) myfile.tellg() gives the current get position of file pointer. It return whole number of type long, which is the position of next charact to read from that file.
- tellp()  used to determine next position to write a charcter while writing into a file, It also return long number.
- seekg(), seekp() require an argument of type Long to let them how many bytes to move forward or backward.

Program -> File (OUTPUT of program)
	tellp() // next position to write a charcter while writing into a file
	seekp() // leads to a position to write into

File -> Program (INPUT for program)
	tellg() // current get position of file pointer
	seekg() // takes us certain postion to start reading

{
Random Reading
	seekg()  Go to Specific Position
	tellg()  Return Current Position Value in Long Type

Random Writing
	seekp()  Go to Specific Position
	tellp()  Return Current Position Value in Long Type
}

	pointer(+-offset, ios::position) // ios::beg,end,cur

Setting the Position
	file.seekg(10L, ios::beg); // 10 bytes forward
	file.seekg(10L, ios::cur);
	file.seekg(-10L, ios::cur); // file pointer will move 10 bytes backward from current position
	file.seekg(-10L, ios::end);

- One useful things we can do with seekg() and tellg() is to determine the length of a file.

# fstream for both input and output
	fstream myFile("tut9.txt", ios::in | ios::out); // we are doing OR

# read(), write() -> read or write specified number of bytes
	read(char *buff, int count);	// (area in memory, number of bytes to be read)
	write(char *buff, int count);	// (area in memory, number of bytes to be written)
*/

/*
// $ Random Writing in File
int main()
{
	fstream myFile;
	myFile.open("tut9.txt", ios::out);

	myFile.write("It is a text file", 17); // text, no of character written

	long position = myFile.tellp(); // Finding current position
	cout << position << endl;

	myFile.seekp(position - 4, ios::beg); // cur, end
	myFile.write("document", 8);

	myFile.close();
}
*/

/*
// $ Random Reading in File
int main()
{
	string str;

	fstream myFile;
	myFile.open("tut9.txt", ios::in);

	myFile.seekg(8, ios::beg); // moving forward
	// long position = myFile.tellg();
	// cout << position;

	getline(myFile, str);
	cout << str;

	// char c;
	// while (myFile.get(c))
	// {
	// 	cout << c;
	// }

	myFile.close();

	return 0;
}
*/

/*
// $ Determine the length of a file. Program accepts the name of the file as a command-line argument.
int main()
{
	ifstream inFile("if10.txt");
	ofstream outFile("of10.txt", ios::app);

	if (!inFile)
	{
		cout << "Error opening file in input mode" << endl;
		exit(1);
	}
	if (!outFile)
	{
		cout << "Error opening file in append mode" << endl;
	}

	// Determine file length opening it for input
	inFile.seekg(0, ios::end);
	long inSize = inFile.tellg(); // current file pointer position
	cout << "The length of the file (inFile) is: " << inSize << endl;
	inFile.close();

	// Determine file length opening it for output
	outFile.seekp(0, ios::end);
	long outSize = outFile.tellp(); // used to determine next position to write a charcter while writing into a file
	cout << "The length of the file (outFile) is: " << outSize << endl;
	outFile.close();
}
*/

/*
# Data Insertion in the Middle of a File
- Constant record length to store sukkar and rawalpindi so it cannot distrub other data.
- Normally, we also keep some key (database terminology) inside these files. It could be nicer to store serial number with each record.
- Know the Structre of the File: If each student record takes 100 bytes. First 10 bytes for ID, Name and city are 80 characters, and 10 bytes for DOB. Then 22*100=2200, so 23 student is on 2201-2300 byte. (no loop and if-else require)
*/
/*
// $ Write string into a file and then change the text at specific position
int main()
{
	long position;
	ofstream outfile("tut11.txt");

	outfile.write("This is an apple", 16);

	position = outfile.tellp();	 // 16
	outfile.seekp(position - 7); // 16-7 (This is a)

	outfile.write(" sam", 4); // overwritten (This is a sample)
	outfile.close();

	// outfile.write("hahaha", 6); // check weather file is closed or not

	// As we know fstream for both input and output (Both mode are working)
	// fstream file("tut11.txt", ios::in | ios::out);

	// file.write("hahaha", 6);

	// while (!file.eof())
	// {
	// 	char c = file.get();
	// 	cout << c;
	// }
}
*/

/*
# Efficient way of reading and writing files
Reading and Writting to disk in chunks is more efficient. Can we handle more data than single byte or single line? We can use read() and write() for this purpose. These are *binary function* and provided as part of stream functions, means they read and write in *binary mode* not in characters.
	read(arrayname, no of bytes);
64k=>65536 (2^16)
*/

/*
// $ Copying one file data into another, character by character
int main()
{
	ifstream inputFile("intut12.txt", ios::binary);
	ofstream outputFile("outtut12.txt", ios::binary);

	if (!inputFile || !outputFile)
	{
		cout << "Error opening files." << endl;
		return 1;
	}

	// Reading and writing character by character
	char ch;
	while (inputFile.get(ch))
	{
		outputFile.put(ch);
	}

	inputFile.close();
	outputFile.close();
	cout << "File content copied successfully!" << endl;

	return 0;
}
*/

/*
// # getc(), putc() -> read and write single character
// $ Copying one file data into another, character by character
int main()
{
	// C style of declaration
	FILE* inputFilePtr = fopen("intut12.txt", "rb");
	FILE* outputFilePtr = fopen("outtut12.txt", "wb");

	if (!inputFilePtr || !outputFilePtr)
	{
		cout << "Error opening files." << endl;
		return 1;
	}

	int ch;
	// getc() and putc() function (read and write single character)
	while ((ch = getc(inputFilePtr)) != EOF)
	{
		putc(ch, outputFilePtr);
	}

	fclose(inputFilePtr);
	fclose(outputFilePtr);

	cout << "File content copied successfully!" << endl;

	return 0;
}
*/

/*
// (P-222) DOESN'T UNDERSTAND
// This C++ program reads data from an input file named "intut12.txt" and efficiently writes it to an output file named "outtut12.txt". The program ensures that the data is read and written in chunks of 10,000 characters at a time, which can be beneficial for handling large files efficiently.
// Program for copying one file data into another using read() and write() function.
int main()
{
	char str[10000];
	// myInputFile.read(str, 10000); // calling read function for input file
	// myOutputFile.write(str);	  // write function for output file

	ifstream input("intut12.txt", ios::in);
	ofstream output("outtut12.txt", ios::out);

	input.seekg(0, ios::end); // Go to end of input file
	long pos = input.tellg();

	input.seekg(0, ios::beg); // Go to start of input file
	int i;
	for (i = 0; i < pos / 10000; i++)
	{
		input.read(str, 10000);	  // read 10000 bytes
		output.write(str, 10000); // write 10000 bytes
	}

	
	input.read(str, pos - (i * 10000));
	output.write(str, pos - (i * 10000));

	input.close();
	output.close();
}
*/

/*
// THIS IS NOT WORKING AND UNDERSTANDING (P-223)
// $ Copying a file in the Reverse Order
int main()
{
	// aFile.seekg(-1, ios::end); // positioning the pointer 1 byte before eof
	// // *Whenever we read byte, file pointer automatically moves one byte forward, so after we are again in eof. So to read second last byte of input file we move 2 position reverse from eof.
	// aFile.seekg(-2, ios::end); // Also: cur

	

	ifstream aFile("intut13.txt");

	aFile.seekg(-1L, ios::end);

	char c;
	while (aFile)
	{
		cout << aFile.tellg() << endl;
		aFile.get(c);
		aFile.put(c);
		aFile.seekg(-2L, ios::cur);
	}

	// Size of Operator
	int i; float f; char c; char arr[100];
	cout << sizeof(i) << endl;
	cout << sizeof(f) << endl;
	cout << sizeof(c) << endl;
	cout << sizeof(arr) << endl;
}
*/

/*
// NOT UNDERSTAND THIS PROGRAM AND NEXT PROGRAM (P-225)
ifstream inFile;
ofstream scrn, prnt;

int main()
{
	char inChar;
	inFile.open("my-File.txt", ios::in);
	if (!inFile)
	{
		cout << "Error opeining file" << endl;
	}

	scrn.open("CON", ios::out); // Attach the console with the output stream

	while (inFile.get(inChar))
	{
		scrn << inChar; // Insert read character to the output stream
	}
	scrn.close();

	inFile.seekg(01, ios::beg);
	prnt.open("LPT1", ios::out); // Attach the output stream with the LPT1 port

	while (inFile.get(inChar))
	{
		prnt << inChar;
	}
	prnt.close();
	inFile.close();
}
*/

/*
// NOTE UNDERSTAND PAGE-226 AND OTHER EXERCISE ALSO
fstream rFile; // Declare the stream object
int main()
{
    char rChar;
    // Opened the file in both input and output modes
    rFile.open("my-File.txt", ios::in | ios::out);
    if (!rFile)
    {
        cout << "error opening file" << endl;
    }

    // Run the loop for whole alphabets
    for (rChar = 'A'; rChar <= 'Z'; rChar++)
    {
        rFile << rChar; // Insert the character in the file
    }

    rFile.seekg(8l, ios::beg); // Seek the beginning and move 8 bytes forward
    rFile >> rChar;            // Take out the character from the file
    cout << "the 8th character is " << rChar;
    rFile.seekg(-16l, ios::end); // Seek the end and move 16 positions backword
    rFile >> rChar;              // Take out the character at the current position
    cout << "the 16th character from the end is " << rChar;
    rFile.close(); // Close the file
}
*/