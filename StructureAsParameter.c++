#include<iostream>
using namespace std;

struct Rectangle{
    int length;
    int bredth;
};

int area(struct Rectangle r1){ // call by value

    return r1.length * r1.bredth;
}

int area1(struct Rectangle &r1){       // call by refernce

    return r1.length * r1.bredth;
}

void changelength(struct Rectangle *p, int l){  // call by address

    p->length = l;
}

struct Rectangle *fun(){
    struct Rectangle *p;
    p = new Rectangle;       // created in heap

    p->length = 15;       // object is created & it will return the address of the object.
    p->bredth = 7;

    return p;
}

struct test{
    int A[4];
    int n;
};

void fun(struct test t1){
//A[0] = 12;               // By changing elemnts of A here, ther will bw no change in original values 
}

int main(){

    struct Rectangle r = {10, 5};

    int ar = area(r); // pass by value.

    int ar1 = area1(r);  // pass by reference

 changelength(&r, 20);

    cout<<ar<<endl;

    struct test t = {{2, 3,4, 5}, 9};

    fun(t);

    struct Rectangle *ptr = fun();
    cout<<"Length "<<ptr->length<<" & bredth "<<ptr->bredth<<endl;


    return 0;
}