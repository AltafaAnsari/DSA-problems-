#include<iostream>
#include<exception>
using namespace std;

// customise class, we can use instead of runtime_error
class InvalidAmountError : public runtime_error{

    public:
    InvalidAmountError(const string &msg) : runtime_error(msg)
    {};
};

class InsufficientBalanaceError : public runtime_error{

    public:
    InsufficientBalanaceError(const string &msg) : runtime_error(msg)
    {};
};


// also check temp1 & temp 2 file, they contains examples of the same
class Customer
{
string name;
int balance, account_number;

public:
Customer(string name, int balance, int account_number)
{
    this->name = name;
    this->balance = balance;
    this->account_number = account_number;
}

// deposit
void deposit(int amount)
{
    // if(amount > 0)
    // {
    //     balance += amount;
    //     cout<<amount<<" is credited succesfully\n";
    // }
    // else{

    //     // when exception came then "throw" this
    //     throw "Amount should be greater than 0\n";
    // }

    // above code can also be written like this, after execution of throw no line below it will be executed
    if(amount <= 0)
    throw runtime_error {"Amount should be greater than 0\n"};

    balance += amount;
    cout<<amount<<" is credited succesfully\n";
}

// withdraw
void withdraw(int amount)
{
    if(amount > 0 && amount <= balance)
    {
        balance -= amount;
        cout<<amount<<" is debited succesfully";
    }
    else if(amount < 0)
    {
        throw  InvalidAmountError{"Amount should be greater than 0\n"};  // here constructor of runtime_error is directly called without creating it's object
    }
    // else{
    //     throw runtime_error{"Your balance is low\n"};
    // }
    else{
        throw InsufficientBalanaceError {"Your balance is low\n"};
    }
}
};

int main()
{
    Customer C1("Rohit", 5000, 10);

    try{       // "try" will let us to handle the execption
    C1.deposit(100);
C1.withdraw(6000);  // will check dono me se kis me execption he, jisme hoga usse ek throw aaega
C1.deposit(100);  // in 2nd line, it will show error so 3rd line will not execute
    } 

    // // throw ko "catch", catch karega
    // catch(const char *e)  // with the help of pointer it will catch the throw, poiter is ponting to throw
    // {
    //   cout<<"Exception Occured: "  <<e<<endl;
    // }


    // runtime_error giving a msg, during throwing an object is created, which is of runtime_error type, which is catch bt catch, that msg is present in e.what()
     catch(const InvalidAmountError &e) // runtime_error is class of exception 
    {
      cout<<"Exception Occured: "  <<e.what()<<endl;
    }

     catch(const  InsufficientBalanaceError&e) // runtime_error is class of exception 
    {
      cout<<"Exception Occured: "  <<e.what()<<endl;
    }

    // we can write multiple catchs
    catch(const bad_alloc &e) // kaha error aa raha he, kyu aa raha he etc, janne ke liye in functions ka use kr rahe he otherwise we can use just (const char *e)
    {
      cout<<"Exception Occured: "  <<e.what()<<endl;
    }

    // default : will run when above two will not
    catch(...)
    {
        cout<<"Exception occured.\n";
    }

    return 0;
}