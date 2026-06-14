#include<iostream>
using namespace std;

// by using class9
class Student
{
private: // by default, this will be private
string name;
int age, roll_number;
string grade;

public:
void setname(string s) // use a function, if variable are set as private
{
    if(s.size() == 0){
        cout<<"Ivalid name";
        return;
    } 
    name = s;
}

void setage(int a)
{
    if(age<0 || age>100)
    {
        cout<<"Invalid age";
        return ;
    }
    age = a;
}

void setroll_number(int r)
{
    roll_number;
}

int getroll_number()
{
    return roll_number;
}

string get_pin(int pin){
    if(pin == 123) return grade;
    return " ";
}
};

int main(){
    // // way 1
    // string name;
    // int age, roll_number;
    // string grade;

    // cin>>name>>age>>roll_number>>grade;

//     // way 2: just use above classe (Student)
//     Student S1;        // static memory allocation
//     S1.name = " Mohit";
//     S1.age = 12;
//     S1.roll_number = 121;
//     S1.grade = "B+";
    
//     cout<<S1.age<<" ";

// Student S2;
// S2.name = " Mohit";
// S2.age = 12;
// S2.roll_number = 121;
// S2.grade = "B+";

// cout<<S2.name<<" ";

// to use variables if they atr set as private
Student S1;
S1.setname("Rahul");
cout<<S1.getroll_number();
}