#include<iostream>
using namespace std;

class Rectangle{

private:
    int length;
    int bredth;

public:
Rectangle ( int l, int b){          // it is a constructor doing a job to initialise
    length = l;
    bredth = b;
}

int area(){
    return length*bredth;
}

void changelength ( int l){
    length = l;
}
};

int main(){

    Rectangle r(10, 5);      // now r will be used as an object & Rectangl eis as constructor

r.area();
r.changelength( 20);

    return 0;
}