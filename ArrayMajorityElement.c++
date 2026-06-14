#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main(){
         int n;
    cin>>n;
    vector<int> a;
for(int i=0; i<n; i++) cin>>a[i];

umap<int, int>mpp;

for(int i=0; i<a.size(); i++){
mpp[v[i]]++;
}
for(auto it:mpp){
    if(it.second > (v.size() / 2)){
        return it.first;
    }
}
// if whole loop is runned and no return value then return -1
    return 0;
}