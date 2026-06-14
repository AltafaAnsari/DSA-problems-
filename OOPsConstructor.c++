#include<iostream>
using namespace std;

class Customer
{
string name;
int account_number;
int balance;

public:
// Default Constructor
Customer()
{
    // cout<<"Hello Constructor\n";

    // initialise values
    name = "Rohit";
    account_number = 5;
    balance = 100;
}

// // parameterised constructor, bcs it's taking parameter as input
// Customer(string name, int account_number, int balance){
//     // name = name;  // now the compiler will confuse which one is from constructor & which one is from class
//     // account_number = account_number;
//     // balance = balance;

//     // to get rid of above problem we use (this pointer)
//     this->name = name;   // this->name is from class
//     this->account_number = account_number;
//     this->balance = balance;
// }

Customer(string a, int b){
    name = a;
    account_number = b;
}

// Inline constructor
inline Customer(string a, int b, int c): name(a), account_number(b), balance(c){

}

// Copy Constructor
Customer (Customer &B){
    name = B.name;
    account_number = B.account_number;
    balance = B.balance;
}

void display(){
    cout<<name<<" "<<account_number<<" "<<balance<<endl;
}
};
int main(){

 Customer A1; // when we run default constructor will be called 
 Customer A2("Rohan", 23, 1009);  // it has personalised parameters & it will call parameterised constructor
Customer A3("Sita", 2000);
A1.display();     // default values will be printed of all A1, A2 & A3
A2.display();
A3.display();
Customer A4(A3);
A4.display();  // if we won't create copy constructer then value of A4 automatically printed
    return 0;
}