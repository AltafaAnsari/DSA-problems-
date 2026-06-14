#include<iostream>
using namespace std;

struct Rectangle{
    int length;
    int bredth;
}r;

int main(){

r ={10, 60};

// declaration & initialisation of poiter to access elements of structure.
 Rectangle *p = &r;  

// to access elements via pointer
cout<<(*p).length<<endl;;

//or 

cout<<p->length<<endl;
cout<<p->bredth<<endl;

// to allocate elements in dynamic memory.

p = (struct Rectangle *)malloc(sizeof(struct Rectangle)); // malloc give void data type so we have to type caste the memory.

// or

p = new Rectangle;

    return 0;
    }