#include<iostream>
#include<vector>
using namespace std;


int main(){
    int n;
    cin>>n;

    vector<int> num(n);

    for(int i=0; i<n; i++) cin>>num[i];

// if positive & negative integers are in equal no. ------------optimal solution.  
// T.C. = O(N) + O(N/2)

// vector<int> ans(n);
// int posIndex = 0, negIndex = 1;

// for(int i=0; i<n; i++){
//     if(num[i] < 0){
//         ans[negIndex] = num[i];
//         negIndex += 2;
//     }
//     else{
//         ans[posIndex] = num[i];
//         posIndex += 2;
//     }
// }

// for(int i=0; i<n; i++){
//     cout<<ans[i];
// }
    
    // if positive & negative are in unequal numbers-----------brute solution
    // T.C. = O(N) + O(N)
    vector<int> ans(n);
    vector<int> pos;    // S.C. = O(N)
    vector<int> neg;
    for(int i=0; i<n; i++){
        if(num[i] >= 0){
pos.push_back(num[i]);
        }
        else{
            neg.push_back(num[i]);
        }
    }

if(pos.size() > neg.size()){
    for(int i=0; i<neg.size(); i++){
        ans[2*i] = pos[i];
        ans[2*i + 1] = neg[i];
    }
    int index = neg.size() * 2;
    for(int i=neg.size(); i<pos.size(); i++){
        ans[index] = pos[i];
        index++;
    }
}
else{
    for(int i=0; i<pos.size(); i++){
        ans[2*i] = pos[i];
        ans[2*i + 1] = neg[i];
    }
    int index = pos.size() * 2;
    for(int i=pos.size(); i<neg.size(); i++){
        ans[index] = neg[i];
        index++;
    }
}

for(auto x:ans) cout<<x<<" ";

    return 0;
}