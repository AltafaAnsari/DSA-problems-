// Banking system simulation
#include <iostream>
#include <string>
using namespace std;

class Account
{
protected:
    int netBalance;

public:
    void deposit(int amount)
    {
        if (amount > 0)
        {
            netBalance += amount;
            cout << "Now your account's balance is: " << netBalance << endl;
        }

        else
        {
            cout << "Invalid Amount.\n";
        }
    }

    void withdrawal(int amount)
    {
        if (amount <= netBalance && amount > 0)
        {
            netBalance -= amount;
            cout << "Now your account's balance is: " << netBalance << endl;
        }

        else
            cout << "Insufficient balance.\n";
    }

    void balanceCheck()
    {
        cout << "Available Balnce: " << netBalance << endl;
    }
};

class Customer : public Account
{
private:
    string name, gender, accountType, DOB;
    int aadharNumber, mobileNumber;

public:
    Customer(string name, int netBalance)
    {
        this->name = name;
        this->netBalance = netBalance;
    }

    void createAccount()
    {

        cout << "----------------To create account please enter below details------------------" << endl;
        cout << "Name: " << endl;
        cin >> name;
        cout << "Gender (Male/Female): " << endl;
        cin >> gender;
        cout << "DOB (day-month-year): " << endl;
        cin >> DOB;
        cout << "Aadhar number (must be of 12 digits): " << endl;
        cin >> aadharNumber;
        cout << "Mobile number (+91 further 10 digits): " << endl;
        cin >> mobileNumber;
        cout << "Prefered account type (saving/current): " << endl;
        cin >> accountType;
        cout << "Depositing amount: " << endl;
        cin >> netBalance;
        cout << "Hurray! Your account has been created." << endl;
    }
};

int main()
{
    Customer A("Raju", 1000);
    

    int choice;
    do{
        cout << "-----------------------------------------------" << endl;
        cout << "1) To create a new account." << endl;
        cout << "2) To deposit balance." << endl;
        cout << "3) To withdraw balance." << endl;
        cout << "4) To check balance." << endl;
      
        cout << "Choose a prefered choice." << endl;
        cin>>choice;
    
        switch(choice)
        {
            case 1:
            {
                A.createAccount();
            }
            case 2:
            {
                int amount;
                cout<<"Enter the amount that you wanted to be deposited:"<<endl;
                cin>>amount;
                A.deposit(amount);
            }
            case 3:
            {
                int amount;
                cout<<"Enter the amount that you wanted to withdraw:"<<endl;
                cin>>amount;
               A.withdrawal(amount);
            }
            case 4:
            {
               A.balanceCheck(); 
            }
            
            default:
            {
                cout<<"Invalid Choice, Try again.\n";
                break;
            }
        }
    }while(choice != 6);

    return 0;
}