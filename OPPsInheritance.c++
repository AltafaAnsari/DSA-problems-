#include<iostream>
using namespace std;

// Part1
// class Human
// {
//     private:
//     int a;
//     protected:
//     int b;
    

//     void fun()
//     {  // all 3 type can be accesses
//         a = 10;
//         b = 6;
//         c = 5;
//     }
    
//     public:
//     int c;
// };

// part2 
class Human
{

    // string name;
// int age, weight;

// protected: // now if student's access modifier is public then also it won't be accessible bcs, this data will be protected in Student class also, but within Student class we can access it
// string name;
// int age, weight;

string Religion, color;

public:
string name;
int age, weight;

};

// class Student : public Human
// {
//     int roll_number, fees;
// };

// Derived class
class Student : protected Human
{
    private:
    int roll_number, fees;

    public:

    void fun(string n, int a, int w)
    {
        name = n;
        age = a;
        weight = w;
    }

    void display(){
        cout<<name<<" "<<age<<" "<<weight<<" ";
        }
};

// Derived class
class Teacher: public Human{
    int salary, id;
};

int main()
{

// Part1
//     Human Rohit;
//     Rohit.c = 10;
//    // Rohit.a = 5;  // will show error

// part2
Student A;
//A.name = " Rohit";    // will show error bcs, data of Human is private
A.display();
Teacher B;
B.name = "Mohit";
    return 0;
}