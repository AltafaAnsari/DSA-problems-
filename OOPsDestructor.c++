#include <iostream>
using namespace std;

class Customer
{
    string name;
    int *data;

public:
    // Customer(){
    //     name = "Rohit";
    //     data = new int;   // dynamically memory is located
    //     *data = 10;
    //     cout<<"Constructor is called\n";
    // }

    //     // DESTRUCTOR, will delete the dynamic memory
    //     ~Customer(){ // NO NEED of parameters to be passed
    // //delete data; // hidden command of destructor
    //         cout<<"Destructor is called.\n";
    //     }

    Customer()
    {
        name = "4";
        cout << "Constructor is" << name << endl;
    }

    Customer(string name)
    {
        this->name = name;
        cout << "Constructor is " << name << endl;
    }

    ~Customer()
    {
        cout << "Destructor is " << name << endl;
    }
};

int main()
{
    Customer A1("1"), A2("2"), A3("3");

    // dynmaic cretaion of object
    Customer *A4 = new Customer; // it will not be deleted by destructor

    // to delete A4
    delete A4;

    return 0;
}