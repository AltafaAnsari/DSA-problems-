#include<iostream>
using namespace std;

class a
{
   //  c d p p b b b b e e e e e e e e ( p refers to padding)
    char c;     // 1 byte
    char d;     // 1  yte
    int b;   // 4 bytes
    double e;    // 8 bytes
};

class Student
{
    public:
    string name;
    int age, roll_number;
    string grade;
};

int main(){

    a obj;
    cout<<sizeof(obj)<<" ";

    Student *s = new Student;   // dynamic memory allocation
    (*s).name = "Rohit";
    (*s).age = 10;
    (*s).roll_number = 21;
    (*s).grade = "A+";

    cout<<s->name<<" ";
    cout<<s->age<<" ";
    cout<<s->roll_number<<" ";
    cout<<s->grade<<" ";
    return 0;
}