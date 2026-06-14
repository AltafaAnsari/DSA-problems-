#include<iostream>
using namespace std;



int main(){

    // inverted triangle

int n;
cout<<"Enter n:";
cin>>n;
int a=n;

for(int i=0; i<=n; i++){

    for(int j=0; j<=i; j++){
        cout<<" ";
    }

        for(int k=0; k < 2*n-(2*i+1); k++){
            cout<<"*";
            a--;
        }


          cout<<endl;

    }

   


    return 0;
}