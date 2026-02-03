#include <iostream>
using namespace std;

class Date{
public:
    void display();
    void setDay(int i);
    void setMonth(int i);
    void setYear (int i);

private:
    int day, month, year;
};

void Date::display(){
    cout<<"The date is "<<day<<"-"<<month<<"-"<<year<<endl;
}

void Date::setDay(int i){
    day=i;
}
void Date::setMonth(int i){
    month=i;
}
void Date::setYear(int i){
    year=i;
}

int main()
{
    Date date1, date2; // Objects of Date calss

    date1.setDay(1);
    date1.setMonth(1);
    date1.setYear(2000);
    date1.display();

    date2.setDay(10);
    date2.setMonth(12);
    date2.setYear(2002);
    date2.display();
}