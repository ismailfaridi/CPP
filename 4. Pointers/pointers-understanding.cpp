#include <iostream>
using namespace std;

// # Pointer
// - In C/C++ size of a pointer is not fixed as it depends on Word size of the processor (amount of data a CPU's internal data registers can hold and process at one time).
// - In general a 32-bit computer machine then size of a pointer would be 4 bytes, while for a 64-bit computer machine, it would be 8 bytes.

/*
int main()
{
	int a = 10, b = 20;
	int *p, *q; // pointers

	cout << "Address of pointer &a = " << &a << endl;
	cout << "Address of pointer &p = " << &p << endl;

	p = &a;
	q = p; // *whatever the value pointer p point is assign to pointer q

	cout << "\n*p = " << *p << endl; // 10
	cout << "*q = " << *q << endl;	 // 10
	cout << "p = " << p << endl;	 // Print the variable a address
	cout << "q = " << q << endl;	 // Print the variable a address

	return 0;
}
*/

/*
int main()
{
	int x = 10, y = 20;
	int *p1, *q1;

	p1 = &x;
	q1 = &y; // must initalize q1 in order to use *q1=*p1   BUT....

	*q1 = *p1; // ILLEGAL, We need to put first value of q then use that, so above statement.... BUT...working
	// *q1 -> value at q1 address replaced by value at *p1 address

	cout << "*q1 = *p1 = " << *q1 << endl; // 10 printed
	cout << "y = " << y << endl;		   // We changed the value of y to 10

	return 0;
}
*/

/*
int main()
{
	int a = 10, b = 20;
	int *p, *q;

	cout << "&a = " << &a << endl;
	cout << "&b = " << &b << endl;
	cout << "&p = " << &p << endl;
	cout << "&q = " << &q << endl << endl;

	p = (&a, &b);		// a is discarded, b value assign to p (Comma operator , evaluates both expressions but discards the result of the first expression (&a) and keeps the result of the second expression (&b))
	cout << p << endl;	// address of b
	cout << *p << endl; // 20

	p = &a; // Now pointer have a value 10
	q = &b;

	cout << a << endl;
	cout << &a << endl;
	cout << p << endl;	// Same Address of a is printed, because pointer store address of a
	cout << &p << endl; // Pointer p address printed
	cout << *p << endl << endl; // Print a value 10

	int c;
	c = *p;			   // whatever pointer p point to, that value assign to c
	cout << c << endl; // Print 10, becasue pointer  point to a value 10

	// IMPORTANT
	// cout << p << endl; 	Stored address of Variable is printed
	// cout << &p << endl;	Pointer own address Printed
	// cout << *p << endl;	Whatever pointer p point to, Print the value

	return 0;
}
*/

/*
// # Pointer to Pointer (Double Pointer)
// - Store address of other pointer.
int main()
{
	int a = 10;
	int *p = &a;

	// int **q = &a; // *Illegal, bez double pointer store pointer address not variable

	int **q = &p; // Address of pointer p is stored to double pointer q (2-levels)

	cout << "Address of a = " << &a << endl;
	cout << "Address of p = " << &p << endl << endl;

	cout << "a = " << a << endl;
	cout << "*p = " << *p << endl;
	cout << "**q = " << **q << endl; // a value is printed that is stored by pointer p. *(&p)
	cout << "q = " << q << endl << endl;	 // pointer q address is printed

	// int ***r = &p; // *Illegal: bez tripple poninter store double pointer address not pointer address
	int ***r = &q; // Pointer to Pointer to Pointer to variable (3-levels)

	cout << "***r = " << ***r << endl << endl; // best practice *(*(*r)). *(&q(&p))

	***r = 786;
	// all value are changed to 786
	cout << "Change value ***r = " << ***r << endl;
	cout << "Change value **q = " << **q << endl;
	cout << "Change value *p = " << *p << endl;
	cout << "Change value a = " << a << endl;

	return 0;
}
*/

// # Pointer Arithmetic (Addition, Subtraction, Increment/Decrement)
// - We can subtract pointer but not add.

/*
// Addition
// p + q; ERROR, bez Pointer cannot be added.
int main()
{
	int a = 10;
	int *p = &a;
	int *q = &a;

	cout << "Address of a = " << &a << endl;
	cout << "p = " << p << endl; // a address printed
	cout << "*p = " << *p << endl << endl; // 10

	// p + q; // *ILLEGAL: Pointer cannot be added

	p = p + 1; // will point to the next location 4-bytes after [p+1*4(bytes)]

	cout << "Grabage value: " << *p << endl; // It will print some garbage value
	//	CONCLUSION: So we don't need to add with integer value. It's useful when we use Arrays.

	// Constant array
	int arr[5] = {1, 2, 3, 4, 5}; // 1000, 1004, 1008, 1012, 1016 (4-bytes)
	int *ptr = &arr[0]; // Storing address of 1st element of array  [1000]
	cout << "Array Pointer *ptr = " << *ptr << endl; // print 1

	// 2 position move
	ptr = ptr + 2; // 3rd element of array (4-bytes). We are storing that value in ptr not in array.
	cout << "ptr = ptr + 2 = " << *ptr << endl; // Print 3

	//	ptr+2 = &arr[0+n]

	cout << *ptr + 1 << endl; // Result is 4. Because we store the value above  ptr=ptr+2
	cout << *ptr + 2 << endl; // But this is not storing above [cout *ptr+1]. That's why giving result 5

	*ptr = 786; // We changed the element 3 value of array using pointer
	cout << *ptr << endl;
	cout << arr[2] << endl; // arr[2] because above we stop and stored on pointer, element 3

	return 0;
}
*/

/*
// Subtraction
// p-q; We can subtract 2 pointers variable also integer value from pointer variable, but not add 2 pointer.
int main()
{
	int d;
	int a[] = {5, 10, 15, 20, 25};

	int *p = a;		// a is the name of the array and also storing 1st element of array
	int *q = &a[3]; // also, specify using &

	d = p - q; // giving Integer value, not address
	// [IMPORTANT] 1012-1000 = 12/4(int) = 3 [3 is element b/w these two]
	// p->5 q->20
	cout << "Differece is ___ elements " << d << endl;

	d = q - p;
	cout << "Differece is ___ elements " << d << endl; // Print 3 elements apart

	// p - 2; [giving Address]
	// p + 2; means moving 2 element[and result would be pointer only]

	q = q - 2; // result would be pointer form [backward move]
	cout << "q = q-2 = " << *q << endl;

	//	1012-2*4 = 1012-8 = 1004(Address) [backward move]
	//	q-n = q-n*Size of datatype

	// p->5 q->10
	d = q - p;
	cout << "Differece is ___ elements " << d << endl; // Print 1 element apart

	// p->5
	p = p - 1;
	cout << "grabage value: " << *p << endl; // Print 0 means garbage value

	return 0;
}
*/
/*
int main()
{
	// *In arr1 and arr2 we don't know how many locations are there and so on. So this is not valid.
	// int arr1[] = {5, 10, 15, 20, 25};
	// int arr2[] = {30, 35, 40, 45, 50};
	// int k;

	// int *pt1 = &arr1[0];
	// int *pt2 = &arr2[0];

	// k = pt1 - pt2;
	// cout << "Doesn't make sence: " << k << endl;

	int k;
	int arr1[] = {5, 10, 15, 20, 25};

	int *pt1 = &arr1[0];
	int *pt2 = &arr1[4];

	k = pt1 - pt2; // this make sence
	cout << "Difference b/w element is " << k << endl; // print -4
	*pt2 = 786;
	cout << "Changed value is " << *pt2 << endl; // print 786

	k = pt2 - pt1;
	cout << "Difference b/w element is " << k << endl; // print 4
	*pt1 = 123;
	cout << "Changed value is " << *pt1 << endl; // print 123

	// (Now changing positions)

	// pt2->25{786}
	pt2 = pt2 - 3;
	cout << "Backward " << *pt2 << endl; // print 10

	// pt1->5{123}
	pt1 = pt1 + 3;
	cout << "Forward " << *pt1 << endl; // print 20

	cout << "check pt1 " << *pt1 << endl;
	cout << "check pt2 " << *pt2 << endl;

	// pt1->20 pt2->10
	k = pt1 - pt2;
	cout << "Difference b/w element is " << k << endl; // 2

	int ar[] = {10, 20, 30, 40, 50};
	int *q = &ar[3]; // 40

	cout << "Array: " << *q - 3; // 37 (40-3=37 [#First *p executed then -3])

	return 0;
}
*/

/*
// Increment/Decrement
// p++ -> Post increment, ++p -> Pre increment
int main()
{
	int a[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
	int *p = a;

	//	p++; p=p+1; are equivalent, but p+1; isn't

	p++;										//	(1000 + 1 * 4)
	cout << "Increment p++ = " << *p << endl;	// 20
	p = p + 1;									// after assinging we are updating value of pointer p
	cout << "Increment p=p+1 = " << *p << endl; // 30

	// ~First return the value, and then increment (*1000++)
	cout << "Increment after in cout *p++ = " << *p++ << endl; // 30 *(p++) This also give same result before
	cout << *p << endl;										   // 40

	// ~It will first increment and then return the value
	cout << "Increment first cout *++p = " << *++p << endl; // 50 *(++p) This give incremented result
	cout << *p << endl;										// 50

	// Precedence right to left (right *p++ first evaluate) [WOW IMPORTANT]
	cout << "Precedence check " << *p++ << endl <<"This print after " <<*p++ << endl;
	cout << "confirming " << *p << endl << endl; // 70

	int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
	int *ptr = &arr[6]; // 70

	// ~First return the value, and then decrement (*1000--)
	cout << "After Decrement *p-- = " << *ptr-- << endl; // 70 *(p++) This also give same result before
	cout << *ptr << endl;						   // 60

	// ~It will first decrement and then return the value
	cout << "First Decrement *--p = " << *--ptr << endl; // 50

	// Precedence right to left (right *--ptr first evaluate) [WOW IMPORTANT]
	cout << "Precedence check " << *--ptr << endl << *--ptr << endl << *--ptr << endl << endl; // 40, 30, 20

	// ~Dcrement the value by just 1
	cout << "Decrement --(*ptr) " << --(*ptr) << endl; // 19
	cout << "Decrement (*ptr)-- " << (*ptr)-- << endl; // return first, then decrement value
	cout << *ptr << endl;							   // 18

	// ~Increment the value by just 1
	cout << "Increment ++(*ptr) " << ++(*ptr) << endl; // 19
	cout << "Increment ++(*ptr) " << (*ptr)++ << endl; // return first, then increment value
	cout << *ptr << endl;							   // 20

	int ar[] = {10, 20, 30, 40, 50};
	int *q = &ar[3]; // 40

	cout << "Array: " << *q + 5; // 45
	// 40+5 [#First *q executed then +5]

	return 0;
}
*/

/*
# Void Pointer
In C++, we cannot assign the address of a variable of one data type to a pointer of another data type. So we use the pointer to void (void pointers)
		double d = 9.0;
		int *ptr;
		ptr = &d; // can't assign double* to int*
- The void pointer is a generic pointer that is used when we don't know the data type of the variable that the pointer points to.
- As void is an empty type, void pointers cannot be dereferenced.
- To print the content of a void pointer, we use the static_cast operator. It converts the pointer from void* type to the respective data type of the address the pointer is storing.
*/
/*
int main()
{
	int a = 5;
	float b = 3.14;
	char c = 'F';

	int *ip;
	float *fp;
	char *cp;

	void *vp; // void Pointer (It has no associated data type). We can convert it into any other datatype (TypeCast).
	vp = &a;

	cout << &vp << endl;
	cout << vp << endl;
	// cout << *vp; // Not allowed, We can't dereference void pointer
	// If we want the result then we need to typecast the pointer

	cout << *(static_cast<int *>(vp)) << endl;

	// # Typecasting void pointer
	// - We converted this void pointer to int pointer, and then dereferece that.
	cout << *(int *)vp << endl;

	vp = &b;
	cout << *(float *)vp << endl;

	vp = &c;
	cout << *(char *)vp << endl;

	// [CONCLUSION] Just one void pointer stored all the datatypes address and value.

	return 0;
}
*/

/*
// # NULL Pointer
int main()
{
	int *ptr; // We didn't initialize it, that's why here garbage value ):
	cout << ptr << endl;

	// # NULL Pointer (NULL, 0 is some special value that doesn't point to any valid object)
	int *ptr1 = NULL;
	int *ptr2 = 0;

	cout << ptr1 << endl;
	cout << ptr2 << endl;

	// *We cannot dereference that [if(ptr==NULL)]
	// cout << *ptr1 << endl;
	// cout << *ptr2 << endl;

	return 0;
}
*/

/*
// Size of pointers
int main()
{
	int *i;
	float *f;
	char *c;

	cout << sizeof(i) << endl;
	cout << sizeof(f) << endl;
	cout << sizeof(c) << endl;

	return 0;
}
*/