#include <iostream>
using namespace std;

int main()
{
    cout<<"Hello World!"<<endl;

    int i; // Declaration line (reserve location in memory)
    /* First Program
    int x;
    int y;
    int z;
    x=5;
	y=10;
	z=x+y;
	    
	cout<<"x=";
	cout<<x<<endl;
	cout<<"y=";
	cout<<y<<endl;
	cout<<"z=x+y=";
	cout<<z;
	*/

	cout<<5/2<<endl;  // *In C integer division always trauncate
    return 0;
}

/*
Data Types:
	int
	short
	long
		
	float
	double
		
	char
*/

// # Comments:
/*
Multiline
Comment
*/
// Single line Comment


// g++ file.cpp
// ./a.exe



main()
{
	// Calculate the average age of a class of ten students. Prompt the user to enter the age of each student. 
	int age1, age2, age3, age4, age5, age6, age7, age8, age9, age10;
	int TotalAge, AverageAge;  // In general Average in not whole number
	
	cout<<"Please enter the age of student 1:";
	cin>>age1; //assign  (cin>>age1+10  is not valid)
	cout<<"Please enter the age of student 2:";
	cin>>age2;
	cout<<"Please enter the age of student 3:";
	cin>>age3;
	cout<<"Please enter the age of student 4:";
	cin>>age4;
	cout<<"Please enter the age of student 5:";
	cin>>age5;
	cout<<"Please enter the age of student 6:";
	cin>>age6;
	cout<<"Please enter the age of student 7:";
	cin>>age7;
	cout<<"Please enter the age of student 8:";
	cin>>age8;
	cout<<"Please enter the age of student 9:";
	cin>>age9;
	cout<<"Please enter the age of student 10:";
	cin>>age10;
	
	TotalAge = age1+age2+age3+age4+age5+age6+age7+age8+age9+age10;
	AverageAge = TotalAge/10;  // TotalAge/Total Studetns  //Integer Division (int division truncate, if fraction part come they discarded) {divide by 0 is illegal}
	
	cout<<"Average age of class is:"<<AverageAge;
	
	
	//	cout<<b*b-4*a*c/2*a;     INCORRECT ANSWER  //left to right
	//	cout<<(b*b-4*a*c/(2*a);  CORRECT
	
	/*
	Points:
	-No expression on the LHS of the assignment
	-Ineger division truncates fraction part
	-Liberal use of brackets/parenthesis	
	*/
	
	
	//	[IMPORTANT] Write a program that takes a four digits integer from user and shows the digits on the screen separately i.e. if user enters 7531, it displays 7,5,3,1 separately.
	int num, digit;
	
	cout << "Enter a 4-digit number:";
	cin >>  num;
	
	digit = num % 10;  //(Remainder) 1234 give us 4, that is the last digit
	cout << "The digit are: " << digit << ", ";
	num = num/10;  //fraction part discarded  123.4
	
	digit = num % 10;
	cout << digit << ", ";
	num = num/10;
	
	digit = num % 10;
	cout << digit << ", ";
	num = num/10;
	
	digit = num % 10;
	cout << digit;
	
	
	
	// Write a program that takes radius of a circle from the user and calculates the diameter, circumference and area of the circle and display the result.
	float radius, diameter, circumference, area;
	
	cout<<"Please enter the radius of the circle: ";
	cin>>radius;
	
	diameter=radius*2;
	circumference=2*3.14*radius;
	area=3.14*radius*radius;
	
	cout<<"The diameter of the circle is: "<<diameter<<"\n";
	cout<<"The circumference of the circle is: "<<circumference<<"\n";
	cout<<"The area of the circle is: "<<area;
}