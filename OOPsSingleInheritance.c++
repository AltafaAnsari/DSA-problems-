#include<iostream>
using namespace std;

class Human
{
    protected:
    string name;
    int age;

    public:

    void work()
    {
        cout<<" I'm working.\n";
    }

    void display()
    {
        cout<<name<<" "<<age<<" \n";
    }

    Human(string name, int age)
    {
        this->name = name;
        this->age = age;
    }
    // Human()
    // {
    //     cout<<"Hello Human\n";
    // }
};

class Student: public Human
{
    int roll_number, fees;

    public:

    // Student(string name, int age, int roll_number, int fees)
    // {
    //     this->name = name;
    //     this->age = age;
    //     this->roll_number = roll_number;
    //     this->fees = fees;
    // }

    Student(string name, int age, int roll_number, int fees) : Human(name, age) // we can call parent class's constructor before child class's constructor
    {
        
        this->roll_number = roll_number;
        this->fees = fees;
    }

    void display()  // NOTE: if display is present in child class also so, compiler will run this only, not the display of parent class but if was not present then it will for parent class
    {
        cout<<"name"<<name<<" "<<"age"<<age<<" "<<"roll number"<<roll_number<<"fees"<< fees<<endl;
    }

    // Student()
    // {
    //     cout<<"Hello Student\n";
    // }

};

int main()
{
    Student A1("Rohit", 26, 32, 99);
    //A1.work(); // can be accessed bcs, Human class is inhereted

    //Student A1; // when we call this, then pehle parent class ka constructor call hoga then child class ka 
    A1.display();
    return 0;
}