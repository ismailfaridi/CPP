#include <iostream>
using namespace std;

/*
struct student
{
    int rollnum;
    float gpa;
}; // when the number of thing is not known

struct stud
{
    int rollnum;
    float gpa;

} ibrahim, ism; // When we know how many students are enter

struct Employee
{
    int ID;
    float salary;
    char address[15];
};

int main()
{
    // struct student ismail;
    student ismail; // equivalent
    student ibrahim;

    ismail.rollnum = 755;
    ismail.gpa = 3.8;

    ibrahim.rollnum = 722;
    ibrahim.gpa = 4.0;

    cout << ismail.rollnum << endl;
    cout << ismail.gpa << endl;

    cout << ibrahim.rollnum << endl;
    cout << ibrahim.gpa << endl;

    cout << ismail.rollnum << endl;
    cout << ismail.gpa << endl;

    // ibrahim.rollnum = 722;
    // ism.rollnum = 755;
    // ibrahim.gpa = 4.0;
    // ism.gpa = 4.0;
    // Now we have 2 possiblity to add new student. one is add name in list OR struct sutdent;

    Employee emp1 = {100, 4000.0, "Chakwal"};
    cout << "ID: " << emp1.ID << endl;
    cout << "Salary: " << emp1.salary << endl;
    cout << "Address: " << emp1.address << endl;

    // Copying
    Employee emp2;
    emp2 = emp1;

    cout << "ID: " << emp2.ID << endl;
    cout << "Salary: " << emp2.salary << endl;
    cout << "Address: " << emp2.address << endl;

    cout << "\nemp1 + emp2 salary: " << emp1.salary + emp2.salary << endl;

    return 0;
}
*/

/*
// Nice Program
struct student
{
    int salary;
    float gpa;
    // char address[30];
    string address;
} ismail, ibrahim;

int main()
{
    const int size = 3;
    student s[size]; // [NOTE]

    // s[0].salary = 1000;
    // s[1].salary = 1000;
    // s[0].gpa = 4.0;

    for (int i = 0; i < size; i++)
    {
        cout << "Please enter student " << i + 1 << " salary: ";
        cin >> s[i].salary;
        cout << "Please enter student " << i + 1 << " gpa: ";
        cin >> s[i].gpa;
        fflush(stdin);
        cout << "Please enter student " << i + 1 << " address: ";
        // cin >> s[i].address;
        getline(cin, s[i].address);
    }

    for (int i = 0; i < size; i++)
    {
        cout << "\nStudent " << i + 1 << " salary is: " << s[i].salary << endl;
        cout << "Student " << i + 1 << " gpa is: " << s[i].gpa << endl;
        cout << "Student " << i + 1 << " address is: " << s[i].address << endl;
    }
}
*/