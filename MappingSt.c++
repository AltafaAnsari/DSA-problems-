#include <iostream>
#include<map>
using namespace std;

int main(){
    int n;
    cin>>n;

int ar[n];
    for(int i=0; i<n; i++) cin>>ar[i];

    // Precomputation
    map<int, int> mpp;

for(int i=0; i<n; i++) mpp[ar[i]]++;

    // query 
    int q;
    cin>>q;
    while(q--){
        int number;
        cin>>number;
        // fetch
        cout<<mpp[number]<<endl;
    }
    return 0;}