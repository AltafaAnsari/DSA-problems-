#include<iostream>
using namespace std;

struct Rectangle{
    int length;
    int bredth;
};

struct cube{
    int length;
    int bredth;
    char x;
} r1;        // we can dcelare variable here also, as global variables.

int main(){

   // struct Rectangle r;   // only declaration.

    struct Rectangle r = {23, 67}; // declaration + initialisation.

    // To access elements.

    r.length = 80;
    r.bredth = 60;

    cout<<r.length<<endl<<r.bredth<<endl;

    cout<<sizeof(r1);

    return 0;
}