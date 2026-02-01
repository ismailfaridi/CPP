#include <iostream>
#include <fstream>
using namespace std;
// $ Reads from a text file line by line

int main()
{
	ifstream inFile;
	char inputFileName[] = "getLine.txt";
	const int maxCharRead = 100;
	char completelinetext[maxCharRead];

	inFile.open(inputFileName);

	if (!inFile)
	{
		cout << "Error: can't open input file named " << inputFileName;
		exit(1);
	}

	while (!inFile.eof()) // NOTE
	{
		inFile.getline(completelinetext, maxCharRead);
		cout << completelinetext << endl;
	}

	inFile.close();
}