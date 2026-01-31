#include <iostream>
#define  pi 3.1415926 // #defince->>preprocessor directive   (define the constant with #define directive)
using namespace std;

int x = 10; // File Scope Variable OR global variable (accessible to all functions in the file) [avoid global variable]

int main()
{
	cout<<pi*55<<endl; // pi constant define in header file
	// More aobut header file* in book and notion


    cout << x << endl; // 10
    int x = 5; // local
    cout << x << endl;; // 5
    
    
/*
    int outer; // Function level scope
    {
    	int inner; // Block level scope
    	inner=outer; // No problem
	}
//	inner++; // Compilation error
*/

/*
//	**Same names of variable**
	int num=10; // function level scope
	{
		int num=5; // Different Variable name [Executed, but] bad practice, not recommended  (Block level scope)
		cout<<num<<endl;;
	}
	cout<<num;
*/
}
/*
	**Scope of Identifiers**   [user created]
	-Visability of identifiers
		Global Scope
		Function Level Scope
		Block Level Scope
*/