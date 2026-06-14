#include<iostream>
using namespace std;

int main(){
int n;
    cin>>n;

int b = n;
int res=0;

while(n>0){
int a = n % 10;
 res = res*10 + a;
 n = n/10;

}

cout<<res<<endl;

if(res == b)
cout<<"Plindrome No."<<endl;

else if (res != b)
    cout<<"Not Plaindrome";

    return 0;
}