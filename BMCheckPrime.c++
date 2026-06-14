#include<iostream>
#include<math.h>
#include<bits/stdc++.h>
using namespace std;

int main(){
int n;
cin>>n;

int count=0;

// T.C. = O(N), because loop is running n times.
// for(int i = 1; i<=n; i++){ 
//     if(n % i == 0)
//     count++;
// }

// T.C. = O(sqrt(n))
for(int i = 1; i*i<=n; i++){ 
    if(n % i == 0)
    count++;
    if((n/i) != i)
    count++;
}

cout<<count;

if(count == 2)
cout<<"prime";

else
cout<<"Not prime";
    return 0;
}