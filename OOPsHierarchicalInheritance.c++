#include<iostream>
using namespace std;

// Hierarchical inheritance bcs, HUman have 2 children  
class Human
{
    protected:
    string name;
    int age;

    public:

    Human()  // Default constructor
    {

    }

    Human(string name, int age)
    {
        this->name = name;
        this->age = age;
    }

    void work()
    {
        cout<<" I'm working.\n";
    }

    void display()
    {
        cout<<name<<" "<<age<<" \n";
    }
   
};

class Student: public Human
{
    int roll_number, fees;

    public:


    Student(string name, int age, int roll_number, int fees) : Human(name, age) 
    {
        
        this->roll_number = roll_number;
        this->fees = fees;
    }

    void display()  {
        cout<<name<<" "<<age<<" "<<roll_number<<" fees"<<endl;
    }

};

class Teacher: public Human
{

int salary;

public:
Teacher(int salary, string name, int age)
{
this->salary = salary;
this->name = name;
this->age = age;
}

void display()
{
    cout<<name<<" "<<age<<" "<<salary<<endl;
}
};

int main()
{
    Student A1("Rohit", 26, 32, 99);
    A1.display();

    Teacher A2( 99, "Mohit", 23); // as teacher has 3 parameters to pass & human constructor need 2 constructor, so it will give error, to fix it we need to create default constructor in Human class
    A2.display();
    return 0;
}