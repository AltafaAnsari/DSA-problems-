#include<iostream>
using namespace std;

// static data use hi bnaenge jo sbke liye common rahe, use bar bar na bnana pade

class Customer
{
string name;  // these parameter other then total_customer will create on creation of objects

int account_number, balance; 
static int total_customer; // can also be acces without any object
static int total_balance;
//static int total_customer;  // IT IS ATTRIBUTE OF CLASSES OR CLASS MEMBER, ye object bnne se pehle hi create ho jaega
public:


Customer(string name, int account_number, int balance){
 this->name = name;
this->account_number = account_number;
this->balance = balance;
total_customer++;
total_balance += balance;
}


// static member function
static void acceStatic(){   // now it is part of class but not have access to account, balance, name; it can access only static data type
    cout<<"Total no. of customers: "<<total_customer<<endl;
    cout<<"Total Balance: "<<total_balance<<endl;   // to print the total_balance

}

// deposition functionality
void deposit(int amount)
{
    if(amount > 0){
       balance += amount;
       total_balance += amount;
    }
}

// withdrawal functionality
void withdraw(int amount)
{
    if(amount <= balance && amount > 0)
    {
        balance -= amount;
        total_balance -= amount;
    }
}

void display()
{
    cout<<name<<" "<<account_number<<" "<<balance<<endl;
}

void display_total()
{
    cout<<total_customer<<endl;
}
};

// initialisation of static data member, this will be common to all objects
int Customer::total_customer = 0;  // static data type is int, name of class i.e. Customer, resolution operator, then initialise the total_customer
int Customer::total_balance = 0;   // define it outside as well

int main(){
Customer A1("Rohit", 1, 1000);
Customer A2("Mohit", 2, 1800);
A1.display();
A2.display();
Customer A3("Mohan", 3, 2000);

//Customer:: total_customer = 5;  // manually edited the value, will be iff static data is in public
//Customer:: acceStatic();     // it will print, total no. of customer & total balance.
//A3.display_total();

A1.deposit(800);
A2.withdraw(500);
Customer::acceStatic();
    return 0;
}