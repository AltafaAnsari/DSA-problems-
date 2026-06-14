#include <iostream>
#include<algorithm>
using namespace std;

// multiple recursion calls
int fab(int n){
                                 // T.C. = (2)^n as 2 functions are called n times
if(n <= 1) return n;

return fab(n-1) + fab(n-2);  // firstly f(n-1) will recurse fully upto base condition & then after that f(n-2) will recurse.
}

int main(){

    int n;
    cin>>n;

cout<<fab(n);
    return 0;
}