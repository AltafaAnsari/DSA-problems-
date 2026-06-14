#include<iostream>
using namespace std;

int main(){

// IT's brute solution will be, first sort the array & then print element at index n-1. T.C. = O(NLOGN)

    int a[5] = {4, 5, 6, 8, 1};

    int large = a[0];

    for(int i=0; i<5; i++){     // it is optimal solution to find largest element
        if(a[i] > large){
            large = a[i];      // T.C. = N.
        }
    }

    cout<<large;
    return 0;
}