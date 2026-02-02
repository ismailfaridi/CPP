#include <iostream>
#include <stdlib.h> // NULL also in stddef.h  (NULL->all 0's)
#include <string> // strlen, strcpy 
using namespace std;

/*
Memory Allocation
1. Static Memory(compile time allocation): int i; char s[20];  
2. Dynamic Memory(Heap chunk of memory){return void *ptr: We have to cast it before use}: When we do not know in advance how much memory is required, we want to use DMA.

# C language style dynamic memory allocation:
1. void* calloc(no_of_element, size_of_each_element);
2. void* malloc(no_of_bytes);
3. void* realloc(prev_mem_pointer, new_no_of_bytes_required)
- free(pointer)
*/
int main()
{
    // Type Casting
    // void *ptr
    // (int*)ptr;

/*
    // # CALLOC Function: Automatically initalize to all 0's, and provide starting address.

//  void *calloc(n,m);  space in terms of numbers of elements, space in terms of size each of elements(size of the space)
    calloc(1000, sizeof(int));
    
    // Heap of sequence/continuous of memory. If the memory is not availabe then it return NULL pointer. {You asked for too much memory OR single chunk of that memory is not available on the heap}

    (int*) calloc(1000, sizeof(int)); // Cast
    
    int *iptr;
    iptr=(int*) calloc(1000, sizeof(int));

    if(iptr==NULL) // After memory allocation, first thing to check you don't have a NULL pointer
        // exit();
*/

/*
    // # MALLOC Function: Space allocated by malloc is not initalized and contains any values initially.

//  void * malloc(n);  number of Bytes required
    malloc(1000*(sizeof(int))); // * is multiply operator
    malloc(n*(sizeof(int)));
    
    int *iptr;
    iptr = (int*) malloc(4*(sizeof(int)));
    cout<<*iptr; // random values will be printed (grabage value)


    // $ Free(): our responsiblity to free the memory that was allocated from heap
    free(iptr); pointer which is used to allocated memory
*/
    
/*
    // Program to calculate average age of class students using dynamic memory allocation
    int numstd, i=1, totalAge=0;
    int *iptr, *sptr;

    cout<<"Please enter the number of students: ";
    cin>>numstd;

    // Getting memory from heap
    iptr = (int*) malloc(numstd*(sizeof(int))); //numstd*4 (you can also use calloc, both are valid)
    if(iptr==NULL)
    {
        cout<<"Unable to allocate space for "<<numstd<<" students"<<endl;
        return 1; // A nonzero return is usually used to indicate an error
    }

    //** A second pointer sptr can be used for pointer arithmetic so that the original pointer iptr should remain pointing to the starting position of the memory. Now simply by incrementing the pointer sptr.
    sptr=iptr; // sptr used for pointer arithmetic/manipulation

    // Get the ages of students
    for(i=1; i<=numstd; i++)
    {
        cout<<"Enter the age of student "<<i<<": ";
        cin>>*sptr; // derefrence use

        totalAge+=*sptr;
        sptr++; // new memory location
    }

    cout<<"The average age of the class is "<<totalAge/numstd;

    // Free the allocated memory, that was pointed by iptr
    free(iptr);
    sptr=NULL;
*/

/*
    // # REALLOC FUNCTION: Increasing the size of memory
    void realloc(void *iptr, size); // Pointer that point to orginal memory, New size in term of Bytes
    realloc(iptr, 25*sizeof(int)); // reallocate memory

    // 2 ways that realloc succeed:
        // a) Orginal memory that was allocated after if some memory has then they allocate that to expand memory and still pointer points to the starting address of the memory
        // b) If after memory is not availabe, then they again see from heap to find one contiguous chunk, if have then allocate that and previous location value copy on the new, and now pointer points to new memory location. The orginal memory is returned to the heap.
    // DANGER: suppose we are putting (sptr=iptr) 1 pointer value to another to do manipulation on data from both, and in between we said the REALLOC FUNCTION, they didn't expand so they give us a NEW memory location. Now orginal pointer is pointing to NEW location but another pointer points to INVALID MEMORY LOCATION (maybe that memory will points to another program) so very strange thing happen or other program crash
    // So our responsibitly after REALLOC we have to update all pointer, and check for NULL
*/


/*  CONFUSION of allocation
    int *iptr;
    iptr = (int*) calloc(2, sizeof(int)); // (8 bytes)

    // int *sptr=iptr;
    // cout<<*sptr<<endl;
    // sptr++;
    // cout<<*sptr<<endl<<endl;
    // sptr++;
    // cout<<*sptr<<endl; // garbage value

    iptr = (int*) realloc(iptr, 4*sizeof(int)); // (16 bytes)
    if(iptr==NULL)
        cout<<"Not allocated!"<<endl;
    else
        cout<<"Memory allocated!"<<endl;
    
    // sptr--; // wow
    // cout<<*sptr<<endl;
    // sptr++;
    // cout<<*sptr<<endl;
    // sptr++;
    // cout<<*sptr<<endl<<endl;

    NOT PRINTING FOUR 0'S?????
    cout<<"iptr is now "<<*iptr<<endl; // 0th position
    cout<<"Checking for start of the memory"<<endl;
    for(int i=0; i<4; i++)
    {
        cout<<*iptr<<endl;
        iptr++;
    }

    free(iptr);
    // sptr=NULL;
*/


/*
    // Problems arises with Dynamic Memory Allocation

    // *Unreferenced Memory (Memory Leak)*
    // If pointer that point to memory is no longer available or die. Then that chunk of memory is now unrefrenced (now nothing points to that memory, so our pc overall heap is shorting). This is also called Memory Leak. It also the case that your program run and then end (good), *but we can't free() that memory, so that happen again and again and our heap shorting.
    // When you writing programs, you must do some housekeeping on the exit point of the program to free the memory, and set the pointer to NULL.

    // *Dangling Pointers*
    int *ptr1, *ptr2;
    ptr1=(int*) malloc(1000*(sizeof(int)));
    ptr2=ptr1;

    free(ptr1);
    // ptr2 ????? Points to valid memory location, but that was not own by our program now. So this is called Dangling Pointer.
*/

/*
    // Program allocates memory dynamically and then free it after use

    char s1[]="This is a sentence";

    char *s2 = (char*) malloc(strlen(s1)+1); // Remember: stirngs are terminated by null terminatior '\0'. strlen reutrns the length of a string not including the terminator (strlen(const*s) : determines the length of string s. The number of characters preceding the terminating null character is returned)
    if(s2==NULL)
    {
        cout<<"Error on malloc";
        return 1; // non-zero return to indicate an error has occured
    }   

    strcpy(s2, s1); // Copies string s1 into character s2. The value of s1 is returned

    cout<<"S1: "<<s1<<endl;
    cout<<"S2: "<<s2<<endl;
    
    free(s2);
*/
}