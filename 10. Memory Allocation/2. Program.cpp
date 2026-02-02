#include <iostream>
#include <stdlib.h> // NULL
#include <string>
using namespace std;
// Program shows dynamic allocation of memory according to the requirement to store a certain number of structure
    
struct employee
{
    char name[40];
    int id;
};

int main()
{
    employee *workers, *wpt;
    int num;

    cout<<"How many employees do you want: ";
    cin>>num;

    workers = (employee*) malloc(num*sizeof(employee));
    if(workers==NULL)
    {
        cout<<"Unable to allocate space for employees";
        return 1;
    }

    cout<<"Memory for "<<num<<" employees has allocated successfully";

    free(workers);
}