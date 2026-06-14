#include<iostream>
using namespace std;

void name(int i, int n){
    if(i>n) return;
                                    // T.C. = O(n) & space complexity will also be O(n).
    else{
        cout<<"Arsh ";
        name( i+1, n);
    }
}

int main(){

int n;
cin>>n;

name(1, n);


    return 0;
}