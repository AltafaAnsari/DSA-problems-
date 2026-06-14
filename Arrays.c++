#include<iostream>
using namespace std;

int main(){

   // int a[5];
   int a[10] = {4, 5, 6, 2, 8};
    a[0] = 54;
    a[1] = 7;
    a[2] = 6;

    cout<<sizeof(a)<<endl;
    cout<<a[9];

    for(int i=0; i<10; i++){
        cout<<a[i]<<endl;
    }

    // Foreach loop   for iterable data set that can be (string or arrays).

    for(int number : a){
        cout<<number<<endl;
    }


int n;
cout<<"Enter n:";
cin>>n;
  //  int b[n] = (8, 6, 62, );            // we can only declare it but can't initialise it. This line will show error

int b[n];

b[0] = 8;
b[1] = 6;       // This is the correct formating of variable index arrays.

    return 0;
}