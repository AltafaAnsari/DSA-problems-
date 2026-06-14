#include<iostream>
using namespace std;

// revrse printing of numbers from n to 1.
void reversenum1(int n){
           
           if(n < 1) return;                 // T.C. = O(n) & space complexity will also be O(n).


        cout<<n<<" ";
        reversenum1( n-1);
}

void reversenum2(int i, int n){
           
           if(i < 1) return;                 // T.C. = O(n) & space complexity will also be O(n).

        reversenum2( i-1, n);
        cout<<i<<" ";
}


int main(){

int n;
cin>>n;

reversenum1(n);
reversenum2(n, n);



    return 0;
}