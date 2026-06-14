#include <iostream>
#include<algorithm>
using namespace std;

bool f(int i, string &s ){
    if(i >= s.size()/2) return true;       //T.C. = size fo string/2

    if(s[i] != s[s.size() - i -1]) return false;
    f(i+1, s);
}

int main(){

string s = "mghjk";

cout<<f(0,s);

    return 0;
}