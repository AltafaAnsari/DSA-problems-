#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int> a(n);

    for(int i=0; i<n; i++) cin>>a[i];

vector<int> ans;  // S.C. = O(N), at worst case & it is used to return the answer only.

int max = INT_MIN;

for(int i = n-1; i>=0; i--){// T.C.=O(N)
    if(a[i] > max){
ans.push_back(a[i]);
    }
}

sort(ans.begin(), ans.end()); // T.C.= O(N log N)
    return 0;
}