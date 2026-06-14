#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// T.C. = O(3N)
int main(){
     int n;
    cin>>n;

    vector<int> num(n);

    for(int i=0; i<n; i++) cin>>num[i];

    int in = -1;

    for(int i = n-2; i>=0; i++){
        if(num[i] < num[i+1]){
            in = i;
            break;
        }
    }

    if(in == -1){
        reverse(num.begin(), num.end());
        for(auto x:num) cout<<x<<" ";
    }
else{
    for(int i=n-1; i>in; i--){
if(num[i] > num[in]){
    swap(num[i], num[in]);
}
    }
    }

    return 0;
}