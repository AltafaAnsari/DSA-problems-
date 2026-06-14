#include<iostream>
#include<stdlib.h>
using namespace std;

int main(){
    // int a=10;
    //int *p;  // declaration

    // p = &a;  // initialisation

    // cout<<*p;    //derefrencing

    // p = (int *) malloc(5 * sizeof(int)); // in C  this function
     
   //p = new int[5]; // in C++ we use this format, to allocate memory in heap.




    // Pointer to an array

//     int A[] = {2, 3, 5, 6};

// int *p;
// p = A;

// for(int i= 0; i<4; i++){
//     cout<<p[i]<<endl;
// }

// cout<<p[0];

// as we allocated memory dynamically we have to free this after use

//delete [] p;  //as p is an array we any other then use, delete p;  we can skip this step at small stage.

int *p1;
float *p2;
char *p3;
double *p4;
struct Rectangle *p5;

cout<<sizeof(p1)<<endl;
cout<<sizeof(p2)<<endl;
cout<<sizeof(p3)<<endl;
cout<<sizeof(p4)<<endl;
cout<<sizeof(p5)<<endl;

    return 0;
}