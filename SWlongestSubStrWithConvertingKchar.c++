#include <bits/stdc++.h>
using namespace std;

// brute force solution
// int f(string s, int k){   // T.C. = O(N^2), S.C.=O(26)
//   int maxlen=0;
//   int n= s.length();
//   for(int i=0; i<n; i++){
// int hash[26] ={0};
// int maxf = 0, changes =0;
// for(int j=i; j<n; j++){
//   hash[s[j]-'A']++;

//   maxf = max(maxf, hash[s[j]-'A']);
//   changes = (j-i+1) - maxf;

//   if(changes <= k){
//     maxlen = max(maxlen, j-i+1);
//   }
//   else break;
// }
//   }
//   return maxlen;
// }

// better solution
// int f(string s, int k){   // T.C. = O(2N)*26, S.C.=O(26)
// int n=s.length();
// unordered_map<int, int> hash;
// int l=0, r=0, maxf=0, changes=0, maxlen=0;

// while(r<n){
// hash[s[r]-'A']++;
// maxf= max(maxf, hash[s[r]]);
// changes = (r-l+1)-maxf;

// while(changes > k){
//   hash[s[l]-'A']--;
//   maxf=0;
//   for(auto x:hash){
//     maxf=max(maxf, x.second);
//   }
// l++;
// }
// if(changes <= k){
//   maxlen = max(maxlen, r-l+1);
// }
// }
// return maxlen;
// }

// optimal solution
int f(string s, int k){   // T.C. = O(N), S.C.=O(26)
int n=s.length();
unordered_map<int, int> hash;
int l=0, r=0, maxf=0, changes=0, maxlen=0;

while(r<n){
hash[s[r]-'A']++;
maxf= max(maxf, hash[s[r]]);
changes = (r-l+1)-maxf;

if(changes > k){
  hash[s[l]-'A']--;
  maxf=0;
  
l++;
}
if(changes <= k){
  maxlen = max(maxlen, r-l+1);
}
}
return maxlen;
}