#include <bits/stdc++.h>
using namespace std;

// brute force solution
// int f(string s){//T.C.=O(N^2), S.C.=O(1)
//   unordered_map<int, int> mpp;
// int n=s.length(), cnt=0;
//   for(int i=0; i<n; i++){
//     mpp.clear();
//     for(int j=i; j<n; j++){
// mpp[s[j]-'a']++;

// if(mpp[0]+mpp[1]+mpp[2] >= 3) cnt++;

//     }
//   }
//   return cnt;
// }

// optimal Solution
int f(string s)
{ // T.C. = O(N), S.C.=O(1)
  vector<int> lastSeen(3, -1);
  int cnt = 0;

  for (int i = 0; i < s.size(); i++)
  {
    lastSeen[s[i] - 'a'] = i;
    if (lastSeen[0] != -1 && lastSeen[1] != -1 && lastSeen[2] != -1)
    {
      cnt = cnt + (1 + min(lastSeen[0], lastSeen[1], lastSeen[2]));
    }
  }
  return cnt;
}