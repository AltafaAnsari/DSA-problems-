#include<iostream>
using namespace std;

class Engineer
{

    void money()        // can't be access in other classes
    {
        cout<<"Hello Money\n";
    }

    public:
    string specialisation;

    Engineer ()
    {
        cout<<"Hello Engineer\n";
    }

    void work()
    {
        cout<<"I have specialisation in "<<specialisation<<endl;

    }
};

class Youtuber
{
    public:
    int subscribers;

Youtuber()
    {
        cout<<"Hello Engineer\n";
    }

    void contentcreator()
    {
        cout<<" I have a subscriber base of "<<subscribers<<endl;
    }
};

class CodeTeacher: public Engineer, public Youtuber{
    public:
    string name;
    CodeTeacher(string name, string specialisation, int subscribers)
    {
        this->name = name;
        this->specialisation = specialisation;
        this->subscribers = subscribers;
    }

    CodeTeacher()
    {
        cout<<"Hello CodeTeacher\n";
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

    CodeTeacher A1;  // by this we can see that 1st youtuber's constructor will call then engineer's constructor then codeteacher's constructor will call
    return 0;
}