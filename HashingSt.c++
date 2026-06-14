#include <iostream>
#include<algorithm>
#include<map>
#include<unordered_map>
using namespace std;

int hashh[10000000];                // this will not give error

int main(){
//     int n;
//     cin>>n;

// int arr[n];

// for(int i=0; i<n; i++) cin>>arr[i];

// // precompute
// int hash[13] = {0}; // 13 because max reading of array arr is 12
// for(int i=0; i<n; i++ )  hash[arr[i]] += 1;

// int q;
// cin>>q;
// while(q--){
//     int num;
//     cin>>num;
//     //fetch
//     cout<<hash[num]<<endl;
// }


// //character hashing
string s;
cin>>s;

// // Pre computation
// int hash[26] = {0};
// for(int i=0; i<sizeof(s); i++){
//     hash[s[i] - 'a'] ++;
// }

// int q;
// cin>>q;
// while(q--){
//     char c;
//     cin>>c;
//     // fetch
//     cout<<hash[c-'a']<<endl;

// }

// // hashing of integer by map for larger range of numbers
//     // Precomputation
//     map<int, int> mpp;

// for(int i=0; i<n; i++) mpp[arr[i]]++;

//     // query 
//     int q;
//     cin>>q;
//     while(q--){
//         int number;
//         cin>>number;
//         // fetch
//         cout<<mpp[number]<<endl;
//     }

// hashing of strings

// precomputation
map<char, int> map;  // Have time complexity of O(n)
unordered_map<char, int> map;          // T.C. = O(1)
for(int i=0; i<sizeof(s); i++) map[s[i]]++;
// query

//iterate in map
for(auto it:map) cout<<it.first<<"->"<<it.second<<endl;
int q;
cin>>q;

for(int i=0; i<sizeof(s); i++){
    char c;
    cin>>c;
    cout<<map[c]<<endl;
}
    return 0;
}