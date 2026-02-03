#include <iostream>
#include <string.h>
using namespace std;

/*
# Array of Objects
-Declaration of arrays of user-defined DT's is identical to the array of primitive DT's.
*/

/*
class Date
{
private:
    int day, month, year;
public:
    Date()
    {
        cout<<"Parameterless constructor called..."<<endl;
        month=day=year=0; // All will initalize to 0's
        cout<<month<<"-"<<day<<'-'<<year<<endl;
    }
    
    Date(int month, int day, int year)
    {
        cout<<"Parameterized constructor called..."<<endl;
        this->month=month;
        this->day=day;
        this->year=year;
    }

    ~Date()
    {
        cout<<"Destructor called..."<<endl;
    }

    void display(){cout<<month<<"-"<<day<<'-'<<year<<endl;}
};

int main()
{
    // Date obj, obj1(8,2,2003);

    // Declaring myDates is an array of 10 Date objects.
    Date myDates[10]; // Creating 10 new objects of Date class. 10 Times (myDates[0] ... myDates[9]) Default constructor will be called, as we are not doing initializing array of objects explicitly.

    // Intialize Date array while declaring (calls the parametrized constructor)
    Date yourDate[3]={
        Date(10,24,1980),
        Date(06,14,1985),
        Date(07,9,1986)
        };

    for(int i=0; i<3; i++)
    {
        yourDate[i].display(); // Printing values
    }

    // Only first two objects will be intialized (Parametrized constructor called), for remaining Default constructor will be called for (obj[2]...obj[9])
    Date obj[10]={ Date(10,24,1980), Date(06,14,1985) };
}
*/
/*
class String
{
private:
    char *buf;
public:
    String(){cout<<"Parameterless constructor called..."<<endl;}
    String(const char *s) // Accepting pointer to character
    {
        buf = new char[30]; // Dynamically allocating 30 character space
        strcpy(buf,s);

        cout<<buf<<endl;
    }
};

int main()
{
    String message[10]={
        "First line of messsage",           // One parameter constructor called atuomatically
        "Second line of message",           // One parameter constructor called atuomatically
        String("Third line of message"),    // One parameter constructor called explicitly
        String()                            // Parameterless constructor called explicitly (optional as called autmatically)

        // For the remaining six objects parameterless(default) constructor called automatically
    };
}
*/

/*
// # Dynamic Array of Objects
class String
{
private:
public:
    String();
};

int main()
{
    String *text;
    text = new String[5]; // Creating array of 5 objects of String type. Space allocate from Free Store for each object. Calls the parameterless(Default) constructor for each object, and assign starting address of first object to pointer text.
    // We can't intialize objects, bez there is no way to provide intializers for the elements of an array allocated with new.

    // *Deallocate array of objects* (delete operator)

    // delete text; Incorrect Syntax (This will call the destructor only for the object pointed by text pointer i.e. String[0] and deallocate the space allocated to this object). Remaining four objects reamain in the memory intact reusult in memory leak.
    delete []text; // Destroy the whole array properly (It calls the destructor for each object inside the array and deallocates space)

    // By looking at [] compiler generates code to determine the size of array at runtime and deallocate the wole array properly.
}
*/



/*
# Overloading of new and delete operator
-to customize memory management.
-These operators can be overloaded in Global(non-member) scope and in class scope as member operators.

-When we use new operator to create objects: The memory space is allocated for the object and then its constructor is called.
-When we use delete operator with our objects: The destructor is called for the object before deallocating the storage to the object.
-These above two cannot be altered by the programmer as it is controlled by the language itself.

-One reason of ovelroadin new and delete is limited current functionality. For example if we want to allocate space for 1000 ints using new, if it fail and return 0 if there is no contiguous space for 1000 ints in free store, or rather the free store is fragmented, but total availble memory is much more than 1000 ints in fragmented. This cannot be done with buil-in new operaotr BUT we can overload our own new operator to de-fragment the memory to get at least 1000 ints. Similarly, we can overload delte to deallocate memory.

Downside: If we overload new and delte opeator at Global level, the corresponding built-in new and delete operator will not be visible to whole program. Instead our globally written overloaded operator takes over it place all over. Even in the implementaiton of new operator we cannot use built-in new operator.
Nontheles, when we overload new operator at a Class level, then this implementation of new operator will be visible to only objects of this class.
    Date* datePtr =  new Date; // Call the overloaded new operator
    int* intPtr = new int[10]; // Call the built-in new opeartor
Therefore it is safer to use, instead of overloading it globally.
*/
/*
class Date
{
public:
    void* operator new (size_t size); // Return void pointer besides accepting parameter of whole number. (In implemenation we can use calloc() or malloc() for memory allocation and write some memory block's initalization code)
    void operator delete(void* ptr);  // Return nothing(void) and accepts a pointer of void * to the memory block.
    // It is important to understand that these operator functions behave like static functions when overloaded as member functions despite not being declared with static keyword. static functions can access only the static data members that are available to the class even before an object is created.
};

int main()
{
    Date* datePtr =  new Date; // Call the overloaded new operator
    // An important point to consider while oveloading new opeartor is the Return value wehen the new ofails to fulfuill the request. Whether the operator function will return 0 or throw an exception.
// The overloaded new operator returns void * when it is overloaded as non-member (global). However, it returns an object pointer like the built-in new operator, when overloaded as a member function.

    int* intPtr = new int[10]; // Call the built-in new opeartor
}
*/

#include <stdlib.h>
#include <stddef.h> // size_t

/*
// Program: new to initalize content of memory block to zero before returning it.
// size_t parameter holds the size of the object being allocated, and the compiler automatically sts its value whenever we use new.

void* operator new[](size_t size) // size_t type is an unsigned integer type that is defined in the <cstddef> header (or <stddef.h> in C). By using size_t as the parameter type, it ensures that the functions can handle any valid size of memory to be allocated or deallocated, regardless of the platform's architecture or the size of the memory block. size_t is large enough to represent the maximum size that can be allocated or deallocated on the given platform.
{
    void* rtn = calloc(1, size); // calling calloc to allocate and initialize memory to 0 automatically
    return rtn;
}

void operator delete[](void* ptr)
{
    free(ptr); // callling free() to dealllocate memory
}

int main()
{
    int *ip = new int[10];  // Allocate a zero-filled array
    for(int i=0; i<10; i++) // Display the array
        cout<<" "<<ip[i];

    delete []ip; // calls the standard C function free to deallocate the memory
}
*/

/* NOT UNDERSTAND
const int MAXNAMES = 10; // global constant variable

class Name
{
private:
    char name[25];
public:
    Name(const char *s) { strncpy(name, s, 25); } // first 25 character of s will copy in name array of type char
    void display() const { cout<<endl<<name;}
    ~Name(){};

    void* operator new(size_t ptr);
    void operator delete(void* ptr);
};

// Simple memory pool to handle fixed number of Names
char pool[MAXNAMES] [sizeof(Name)]; // Declares a global two-dimensional character array.  (pool[10][class size(25)])
int inuse[MAXNAMES]; // Global Array

void* Name::operator new(size_t size)
{
    for(int p=0; p<MAXNAMES; p++) // It iterates over the pool array to find an available slot for allocation.
        if(!inuse[p]) // Checks if the element at index p in the inuse array is not in use. If the slot is not in use, it means it can be allocated for a new object.
        {
            inuse[p]=1; // When an available slot is found, it marks it as in use
            return pool+p; // Returns a pointer to the allocated memory block in the pool array for the new object
        }
    return 0;
}

void Name::operator delete(void* ptr)
{
    inuse[((char*)ptr-pool[0]) / sizeof(Name)]=0;
}

int main()
{
    Name* directory[MAXNAMES];
    char name[25];
    for(int i=0; i<MAXNAMES; i++)
    {
        cout<<"Enter name #"<<i+1<<": ";
        cin>>name;

        directory[i] = new Name(name);
    }

    for(int i=0; i<MAXNAMES; i++)
    {
        directory[i]->display();
        delete directory[i];
    }

    // cout<<"size of: "<<sizeof(Name);
}
*/



/*
# Overloading [] operator to create arrays (to check for array bound)
-We can control the allocation of arrays of objects by overloading the special array verisons of operator
new[] and delete[] for the class.

**There is common problem: we might run of the end of the array. problem not caught by compiler but some latest comiplers able to detect this.
    int iarray[10];
        for(int i=0; i<100; i++) // i<100 is different than iarray[10]
        {
            // some code to manipulate array elements
        }
-Overcome this problem of array bound by overloading Array Operator []
-*As we want to check for validity of index every time, and array element is accessed. We can do this by declaring
the size of the array using #define and checking the index against the size every time the array is accessed.
    #define MAXNUM 1000
    int iarray[MAXNUM];

Syntax of declaration line of overloaded array operator:
    int& operator [](int index); // return reference to integer
*/

/*  NOT UNDERSTAND
#include <string.h>

class intArray
{
private:
    int length, *aray;
public:
    intArray(int len);
    int getLength() const;
    int& operator[](int index);
    ~intArray();
};

intArray::intArray(int len)
{
    if(len>0)
    {
        length = len;
        aray = new int[len]; // memory allocation for int type of length
        // Initialize contents of array to zero
        memset(aray, 0, sizeof(int)*len);
            // Memset() is a C++ function. It copies a single character for a specified number of times to an object. It is useful for filling a number of bytes with a given value starting from a specific memory location.
        // void* memset( void* str, int ch, size_t n);
            // str[]: Pointer to the object to copy the character.
            // ch: The character to copy. It can be a character, a normal value as well a boolean value.
            // n: Number of bytes to copy.
    }
    else
    {
        length=0;
        aray=0;
    }
}

inline int intArray::getLength() const
{
    return length;
}

// Overload subscript operator, Return reference
int& intArray::operator[](int index) // array operator overloaded
{
    static int dummy=0; // static variable
    if((index=0) && (index<length)) // checking index
    {
        return aray[index];
    }
    else
    {
        cout<<"Error: index out of range"<<endl;
        return dummy;
    }
}

intArray::~intArray(){
    delete aray;
}

int main()
{
    intArray numbers(10);

    for(int i=0; i<10; i++)
        numbers[i]=i; // Use numbers[i] as 1value
    for(int i=0; i<10; i++)
        cout<<numbers[i]<<endl;
}
*/







/* -------------------------------------------------------------------------------------------- */

/*
#define MAXNUM 10;

int &int Array::operator[](int index)
{
    int dummy=0;
    if(index>(MAXNUM-1)) // 0 Based Indexing
    {
        cout<<"Error: invalid index called";
        return dummy;
    }
    else
        return array[index];
}
*/
/*
class intArray
{
private:
    int length;
    int *iptr;
public:
    intArray(int i)
    {
        int *iptr;
        iptr=new int(i);
        length=i;
    }

    int& operator[](int index);
};

int &intArray::operator[](int index) // Return a reference to an integer, and take integer as an argument
{
    int dummy=0;
    if((index<0) || (index>=length)) // 0 Based Indexing
    {
        cout<<"Error: index out of range";
        return dummy;
    }
    else
        return aray[index];
}

int main()
{
    intArray i(10);

    for(int j=0; j<10; j++)
    {
        i[j]=j; // as returning reference, we can use it as ordinary array
    }
}
*/