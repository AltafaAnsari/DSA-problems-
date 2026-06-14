#include<bits/stdc++.h>
using namespace std;

int printS(int ind, int s, int sum, int arr[], int n){  // here is sum of elements of ds

    // condition not satisfied
    if(s > sum) return 0;
    
if(ind == n){
    // condition satisfied
    if(s == sum) return 1;
    
    // condition not satisfied
    else return 0;
}

s += arr[ind];

// to take an element if it is returning true
int l = printS(ind + 1, s, sum, arr, n) ;

s -= arr[ind];

// to not take an element
int r = printS(ind + 1, s, sum, arr, n);

return l + r;
}
int main()
{
    int arr[] = {1, 2, 1};
    int n = 3;
    int sum =2;
    vector<int> ds;
cout<<printS(0, 0, sum, arr, n);
    return 0;
}