#include<iostream>
#include<math.h>
#include<bits/stdc++.h>
using namespace std;

// Print all the divisors of n.

void divisors(int n){
    for(int i=1; i<=n; i++){
        if(n%i == 0)
        cout<<i<<" ";
    }
}
int main(){

int n;
cin>>n;

// divisors(n);

// 2nd method       
vector<int> ls;

// T.C. = O(sqrt(n))
for(int i = 1; i*i<=n; i++){ // to reduce T.C. use i*i<=n rather then sqrt(n)
    if(n % i == 0)
    ls.push_back(i);
    if((n/i) != i)
    ls.push_back(n/i);
}

// T.C. = O(no. of factors * log(no. of factors))
sort(ls.begin(), ls.end());

// T.C. = O(no.  of factors)
for(auto x: ls)  cout<<x<<" ";


return 0;
}