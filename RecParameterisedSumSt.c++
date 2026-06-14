#include<iostream>
using namespace std;

// To find sum 
void sum1(int i, int sum){
if(i<1){                       // here parameters works , we use parameter to be printed.
    cout<<sum;
    return;
}

sum1(i-1, sum + i);
}

int main(){
    int n;
    cin>>n;

    sum1(n, 0);

    return 0;
}