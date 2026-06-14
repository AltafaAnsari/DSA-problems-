#include<iostream>
using namespace std;

class Human
{
    public:
    string name;

    void display()
    {
        cout<<"My name is "<<name<<endl;
    }
};

class Engineer : public virtual Human  // use of virtual makes name & display be
{

    public:
    string specialisation;

    void work()
    {
        cout<<"I have specialisation in "<<specialisation<<endl;

    }
};

class Youtuber : public virtual Human
{
    public:
    int subscribers;

    void contentcreator()
    {
        cout<<" I have a subscriber base of "<<subscribers<<endl;
    }
};

class CodeTeacher: public Engineer, public Youtuber
{
    public:
int salary;

    string name;
    CodeTeacher(string name, string specialisation, int subscribers, int salary)
    {
        this->name = name;
        this->specialisation = specialisation;
        this->subscribers = subscribers;
        this->salary = salary;
    }

    

    void showcase()
    {
        cout<<"My name is "<<"name"<<endl;

        work();  // bcs the work function is public in parent class so can be access diretly
        contentcreator();
    }
};

int main()
{
    // CodeTeacher A1("Rohit", "CSE", 49000);
    // A1.showcase();

    CodeTeacher A1("Rohit", "CSE", 1000, 23);  // here compiler will confuse in which name should taken of Youtuber or of Engineer
    A1.display(); // here also it will confuse in btw 2 above
// reseolve above problem we have to declare that take the above parameter as unique & for that we have to use virtual in Engineer & Youtuber
    return 0;
}