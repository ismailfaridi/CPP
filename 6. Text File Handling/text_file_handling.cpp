#include <iostream> // standard input-output stream
#include <fstream>	// File Stream
using namespace std;

/*
# Text File Handling

# Basic Steps of File Handling
1. Open the file
2. Read and write
3. Close the file

#include <fstream> // (File Stream) Like: cin and cout, but we can do more with thsese streams.

While handling files, one can have three options:
- ifstream (input file stream)	Read
- ofstream (output file stream)	Write
- fstream.h	Read,write and manipulate the same file

	inFile >> ch;	// Read word/num from the file	(extract from file)
	outFile << ch;	// Write word/num onto the file	(Insert into file)

# Output File Handling
Modes: ios:: in,out,trunc,app,ate,binary
open(filename, mode);
	myFile.open("myfile.txt", ios::in);
*/

/*
// # Reading from file
int main()
{
	// ~Declare file stream
	// Internal variables inFile and outFile are use as handle to refer files. (ifstream payrollDataFile;)
	ifstream inFile;
	ofstream outFile;

	ifstream myFile; // myFile is an internal varialbe used to handle the file
	// Before going for attachment, we have to open a file

	// *FUNCTION CALLING* (myFile is an object of ifstream and open() is a function of ifstream) (Datatype of argument ismail is character string)
	myFile.open("ismail.txt");
	// myFile.open("C:\Users\smile\OneDrive\Desktop\C++\7. Text File Handling"); // Fully qualified path name

	char c[10];	 // character array
	myFile >> c; // Read a word from the file (It can read just one word at one time)
	cout << c << endl;

	// Read multiple words at a time (first word read in c1, second in c2)
	char c1[10];
	char c2[10];
	int salary;

	myFile >> c1 >> c2 >> salary; // read from current file pointer in the file
	cout << c1 << c2 << salary;

	myFile.close(); // function close() doesn't require any argument. Once we close the file, no file is associated with myFile now.

	return 0;
}
*/

/*
// # Error Checking Mechanism
int main()
{
	ifstream myFile;
	myFile.open("ismail.txt");
	// myFile.open("notexist.txt");

	if (!myFile) // myFile not open (myFile return false, we making true to execute if block)
	{
		cout << "There is some error opening file" << endl;
		exit(1); // Exit failure. It like break; + not execute below statements (means if file is not opened then we are done nothing to do)
	}
	else
	{
		cout << "File opened successfully" << endl;
	}

	return 0;
}
*/

/*
// $ Reading data word by word from the file
int main()
{
	char name[50], sal[10], dept[30];

	char inputFileName[] = "myfile.txt"; // Character Array Storing File [IMPORTANT]

	ifstream inFile;			// Handle for the input file
	inFile.open(inputFileName); // opening file

	if (!inFile)
	{
		cout << "Can't open input file named " << inputFileName << endl; // Print only name of the file as in the char array
		exit(1);														 // If not open then program will exit
	}

	// Reading complete file word by word until eof has not been reached, and printing on screen
	while (!inFile.eof()) // end-of-file (The eof() function returns TRUE if the end of the file has been reached, and FALSE otherwise.)
	{
		inFile >> name >> sal >> dept; // reading word by word
		cout << name << '\t' << sal << '\t' << dept << endl;
	}

	inFile.close();

	return 0;
}
*/

/*
# Output File Handling
Modes: ios:: in,out,trunc,app,ate,binary
open(filename, mode);

	myFile.open("myfile.txt", ios::in);
*/
/*
// $ Create new file, and write string in it
int main()
{
	char text[100] = "Welcome to Virtual University!";
	char outputFileName[] = "myfile1.txt";

	ofstream outFile; // Handle for the output file (output file stream)
	outFile.open(outputFileName, ios::out); // opening the file int output mode, current content will be overwritten [NOTE]

	if (!outFile)
	{
		cout << "Can't open input file named " << outputFileName << endl;
		exit(1);
	}

	outFile << text; // Writing into the file [IMPORTANT]

	outFile.close();
	return 0;
}
*/

/*
int main()
{
	string result;
	int var;

	ifstream myfile;
	myfile.open("ismail.txt");

	myfile >> result; // extract
	cout << result;

	myfile.close();
	return 0;
}
*/

/*
fstream fileHandel("fileName.txt", mode);

	ifstream myfile("ismail.txt", ios::in);	 // Opening in reading mode
	ofstream myfile("ismail.txt", ios::out); // Output in writing mode (create new file, if not exist/If exist then it open and overwritten the content)
	ofstream myfile("ismail.txt", ios::app); // Append (file will open and whatever output you do to the file will added to the end of the file content)
*/
/*
// # get() and put()
int main()
{
	fstream myFile("ismailfaridi.txt", ios::in);

	if (!myFile)
	{
		cout << "Error while opening file" << endl;
		exit(1);
	}

	char arr[100];

	// while end of file not reach read word by word from the file
	// while (!myFile.eof())
	// {
	// 	myFile >> arr; // read word by word
	// 	cout << arr << " ";
	// }

	char ch;
	myFile.get(ch); // Read one character from file and assign it to ch
	cout << "ch is: " << ch << endl;

	// while end of file not reach read character by character from the file
	while (!myFile.eof())
	{
		myFile.get(ch); // read the file character by character, no need of next line
		cout << ch;
	}

	myFile.close();

	fstream myFile1("ismailfaridi.txt", ios::app);

	myFile1.put(ch); // Putting single character on to the file

	// Declare and open
	// ifstream myInputFile("ismail.txt", ios::in);
	// ofstream myOutputFile("ismail.txt", ios::out);

	// ifstream myInputFile("ismail.txt");
	// ofstream myOutputFile("ismail.txt");

	return 0;
}
*/

/*
// # Reading full line using getline()
int main()
{
	// strtok[] token extract

	// getline() function reads line by line
	// myfile.getline(char *s, int n, char delim); // character array, number of character to be read, delimiter

	char arr[100];
	ifstream inFile("ismailfaridi.txt");

	if (inFile.is_open()) // checking file is opened or not. It return boolean.
	{
		inFile.getline(arr, 20, 'T'); // character array, number of character to be read, delimiter
		cout << arr;
		inFile.close();
	}
	else
	{
		cout << "Unable to open file!";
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

/*
// DON'T KNOW WHAT IS THIS
// strtok(string, delimeter)
int main()
{

	char *namePtr, *salaryPtr, arr[30];
	double fSalary = 0.0;

	ifstream inFile("ismailfaridi.txt");
	// inFile.getline(arr, 30, '\n');

	strcpy(arr, "John 2500.75");

	namePtr = strtok(arr, " ");	   // Using a space as a delimiter
	salaryPtr = strtok(NULL, " "); // Using a space as a delimiter

	fSalary = atof(salaryPtr); // ASCII to float
	cout << "Name: " << namePtr << ", Salary: " << fSalary << endl;

	return 0;
}
*/

// -------------------------------------------------------------------
/*
int main()
{
	char arr[] = "data1.txt";
	char Dataset[100];

	//	ifstream inFile;
	//	inFile.open(arr);
	ifstream inFile(arr);

	if (!inFile)
	{
		cout << "Error while opening the file.";
		exit(1);
	}

	// while (!inFile.eof()) // Return true if eof reachers, otherwise false  !(false->true | true->false)
	// {
	// 	inFile >> Dataset;
	// 	// cout << Dataset << endl; // Error type bez eof
	// }

	string text;
	while (inFile.getline(Dataset, 100))
	{
		cout << Dataset << endl;
		text = Dataset;
	}

	// cout << Dataset << endl; // already overwrite the content so not show
	cout << text << endl;

	return 0;
}
*/
/*
int main()
{
	char text[] = "Hi, This is Ismail. ";
	char Filename[] = "created.txt";

	ofstream outFile;
	outFile.open(Filename, ios::out); // CREATE IF NOT EXIST + CONTENT REPLACED
	// ofstream outFile(Filename);

	outFile << text; // Write the contents of 'text' to the file  [full string transfer]
	cout << Filename;

	char append[] = "You are Great";
	ofstream appFile(Filename, ios::app); // APPEND TEXT AT THE END OF FILE

	appFile << append;
	cout << Filename;

	char discard[] = "File Content Discarded!";
	ofstream discardFile(Filename, ios::trunc); // DISCARD FILE CONTENT IF EXIST (similar to ios::out)

	discardFile << discard;
	cout << Filename;

	// ISSUE
	char writeanywhere[] = "Where is Written?";
	ofstream ateFile(Filename, ios::ate); // OPEN FILE WITHOUT TRUNCATE, BUT ALLOW DATA TO BE WRITTEN ANYWHERE IN THE FILE

	ateFile << writeanywhere;
	cout << Filename;

	// ISSUE
	char bny[] = "File treat as binary";
	ofstream discardFile(Filename, ios::binary); // TREAT FILE AS BINARY, BINARY FILE HAS STORED DATA IN INTERNAL FORMATS, RATHER THAN READABLE TEXT FOMRAT

	discardFile << bny;
	cout << Filename;

	return 0;
}
*/

/*
// $ Writing and Reading into file
int main()
{
	// Writing integer, floating point, character to a file
	ofstream out("tut7.txt"); // Open in default output mode

	if (!out)
	{
		cout << "Cannot open file";
		return 1; // error occured
	}

	out << 100 << " " << 123.12 << " " << 'a'; // inserting data
	out.close();

	// Reading
	int i;
	float f;
	char c;

	ifstream in("tut7.txt"); // Open in default input mode

	if (!in)
	{
		cout << "Cannot open file";
		return 1;
	}

	// Inseration operator ignore spaces
	in >> i;
	in >> f;
	in >> c;

	cout << i << "\t " << f << "\t" << c;

	in.close();

	return 0;
}
*/

/*
// $ Copy the file into another file
int main()
{
	ifstream fromFile("thisfile.txt");
	if (!fromFile)
	{
		cout << "Unable to open a thisfile.txt file";
		return 1;
	}

	ofstream toFile("thatfile.txt");
	if (!toFile)
	{
		cout << "Unable to open a thatfile.txt file";
		return 1;
	}

	char c;
	// check open or not & reading is successfull or not
	while (toFile && fromFile.get(c)) // Read single character fromFile and store in c
	{
		toFile.put(c); // store this c character into toFile
	}

	fromFile.close();
	toFile.close();
}
*/