#include<iostream>
using namespace std;

// Encapsulation: Don't allow direct access to any variable & functions, rather use function to access them.
class Customer
{
string name;  
int account_number, balance, age;

public:

Customer(string name, int account_number, int balance,int age){
    this->name = name;
   this->account_number = account_number;
   this->balance = balance;
   this->age = age;
}

void deposit(int amount)
{
    if(amount > 0){
       balance += amount;
    }
    else{
        cout<<"Invalid Amount.\n";
    }
}

void withdraw(int amount)
{
    if(amount <= balance && amount > 0)
    {
        balance -= amount;
    }
    else{
        cout<<"Invalid Amount.\n";
    }
}

void updateAge(int age)
{
    if(age > 0 && age < 100)
    {
        this->age = age ;
    }
}

void display()
{
    cout<<name<<" "<<account_number<<" "<<balance<<" " <<age<<endl;

}

};

int main(){
    Customer A1("Rohit", 1, 1000, 32);
    Customer A2("Mohit", 2, 1000, 21);
    Customer A3("Mohan", 3, 1000, 50);
    A1.updateAge(32);
    A1.deposit(-32);
A1.display();
    return 0;
}