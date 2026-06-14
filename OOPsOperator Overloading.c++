#include<iostream>
using namespace std;

class Complex
{
    int real, img;

    public:

    Complex()
    {

    };

    Complex(int real, int img)
    {
        this->real = real;
        this->img = img;
    };

    void display()
    {
        cout<<real<<" + i"<<img<<endl;;
    }

    // overloading operator function
    Complex operator +(Complex &C) // here C2 is as an argument
    {
Complex ans; // for this line to execute we need default constructor
ans.real = real + C.real; // we can access private members within the class
ans.img = img + C.img;
return ans;
    }
};

int main()
{
    Complex C1(3, 4);
    Complex C2(4, 6);

    Complex C3 = C1+C2;       // maximum operators can be overloaded except few
    C3.display();
    return 0;
}