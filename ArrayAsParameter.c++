#include<iostream>
using namespace std;

// void fun(int A[], int n){
//     A[0] = 20;
// // Here we can't use foreach loop.

//     cout<<sizeof(A) / sizeof(int)<<endl; // will take A as pointer & will not give size of array A
// }


// Array is return by function.
int * fun2(int size){
    int *p;

    p = new int[size]; // arary is created in heap memory.

    for(int i=0; i<size; i++){
        p[i] = i + 1;
    }

    return p;
}

int main(){

//     int A[5] = {2, 4, 6, 8, 10};


// cout<<sizeof(A) / sizeof(int)<<endl;  // will take A as array & give output as size of array A

//     fun(A, 5);

//     for(int x:A){
//         cout<<x<<" ";
//     }

// array is return by function.
int *ptr, sz = 5;

ptr = fun2(sz);

for(int i=0; i<sz; i++){
    cout<<ptr[i]<<endl;
}

    return 0;
}