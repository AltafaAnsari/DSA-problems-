#include<iostream>
using namespace std;

void num1(int i, int n){
    if(i>n) return;
                                    // T.C. = O(n) & space complexity will also be O(n).
    else{
        cout<<i<<" ";
        num1( i+1, n);
    }
}

// back stacking.
void num2(int i, int n){
    if(i<1) return;
                                    
        num2( i-1, n);      // we have used - instead of +
        cout<<i<<" ";
    
}

int main(){

int n;
cin>>n;

num1(1, n);
num2(n, n);


    return 0;
}