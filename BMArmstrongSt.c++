#include<iostream>
#include<math.h>
#include<bits/stdc++.h>
using namespace std;

int main(){


int n;
cin>>n;

int a = n;

int c = (int)(log10(n) + 1);

int sum = 0;

while(n>0){
int a = n%10;
int b = pow(a, c);
sum += b;
n = n/10;
}

cout<<sum<<endl;

if(sum == a)
cout<<"Armstrong No."<<endl;

else
cout<<"Not armstrong";

    return 0;
}