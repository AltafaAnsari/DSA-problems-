#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;

int res=0;

while(n>0){
int a = n % 10;
 res = res*10 + a;
 n = n/10;

}

cout<<res;

    return 0;
}