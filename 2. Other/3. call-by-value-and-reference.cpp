#include <iostream>
// #include <math.h> //Mathematical Operations  [All function inside are Call-by-value]
using namespace std;

/*
// Math.h library
int main()
{
	double x=10;
	int y=3;

	cout<<pow(x, y)<<endl;
	cout<<sqrt(x)<<endl;
	cout<<sin(x)<<endl;
	cout<<cos(x)<<endl;
	cout<<tan(x)<<endl;
	cout<<log(x)<<endl;
}
*/

/*
// Call by Value
double square(double);

int main()
{
	double x=123.456;

	cout<<"The square of "<<x<<" is "<<square(x)<<endl; //Passing local main variable x value
	cout<<"The current value of x is "<<x; //This value doesn't change

}

double square(double x) // Local differenet variable x
{
	x*=x;
}
*/

// Call by Reference
void square(double *); // [Important]

int main()
{
	double x = 123.456;

	cout << "Before value is " << x << endl;

	square(&x); // Passing memory address of variable x using & (ampersand) operator

	cout << "New value of x is " << x; // This value Changed
}

// Void because not returning any value, just doing something
void square(double *x) // *->Pointer   [Whatever x point to]
{
	*x = *x * *x; // [Whatever x point to]
}