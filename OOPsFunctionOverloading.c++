#include<iostream>
using namespace std;

class Area
{
    public:
int calculateArea(int r) // circle
{
return 3.14*r*r;
}                           // there is function overloading of function calculateArea.

int calculateArea(int l, int b) // rectangle
{
    return l*b;
}

};

int main()
{
    Area A1, A2;
    cout<<A1.calculateArea(4)<<endl; // it will decide to which it will call during compile time itself
    cout<<A2.calculateArea(3, 4)<<endl;
   // cout<<A2.calculateArea("Rohit"); // will give error (no matching function)
    return 0;
}