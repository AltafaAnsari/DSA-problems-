#include<iostream>
#include<vector>
using namespace std;


class Animal        
{
    public:

//    virtual void speak() // by using virtual key word, we avoid the pre decision of, which class's function would be called
//     {                      // class will be decided by whose address is stored
//         cout<<"HUHU\n";
//     }

// pure virtual function also called as Abstract Class
// Note: Virtual function should be over write or presentt in child class otherwise it will show error
virtual void speak() = 0;  // Now object of this class will not be created, but we can access it's any child class by using pointer
};

class Dog : public Animal
{
    public:
    void speak()
    {
        cout<<"Bark\n";
    }

    void run()     // this can't be access by P
    {
        cout<<"Hello\n";
    }
};

class Cat : public Animal{
    public:

    void speak()  // when this function is called by using virtual key word, then we can say that this function is over write over above function.
    {
        cout<<"Bark\n";
    }
};

int main()
{
    // Animal *p;  // it will point to Animal class only & if a function is present in Animal & also in Dog, then only we can access Dog's function by using virtual key word
    // p = new Dog();
    // p->speak();

    // parent class's pointer can store address of child class
Animal *p;
// the task is, we have to find address of each animal one by one, then have to analyse how they speak 
vector<Animal*> animals; 
animals.push_back(new Dog());
animals.push_back(new Cat());
//animals.push_back(new Animal());
animals.push_back(new Dog());
animals.push_back(new Cat());

// how we can do the task
for(int i=0; i<animals.size(); i++){  // we will use this to avoid multiple if else conditions
    p = animals[i];
    p->speak();
}
    return 0;
}