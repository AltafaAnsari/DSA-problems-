#include<iostream>
using namespace std;

void swap1(int x, int y){
    int temp;
    temp = x;
    x = y;
    y = temp;      // this swaping is not reflected in actual value of a & b.(call by parameter)
}

void swap2(int *x, int *y){
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;      // this swaping is reflected in actual value of a & b.(call by address)
}

void swap3(int &x, int &y){
    int temp;
    temp = x;
    x = y;
    y = temp;      // this swaping is reflected in actual value of a & b.(call by reference)
}

 int add(int a, int b){
        int c;
        c = a + b;

        return c;
    }

int main(){

int a, b;

a = 10;
b = 5;

swap1 (a, b);      // By parameter passing
cout<<a<<endl<<b<<endl;

swap2(&a, &b);      // call by address
cout<<a<<endl<<b<<endl;

swap3(a, b) ;// call by reference
cout<<a<<endl<<b<<endl;

    int x, y, z;

    x = 10;
    y = 5;

    z = add(x, y);

    cout<<z<<endl;

    return 0;
}