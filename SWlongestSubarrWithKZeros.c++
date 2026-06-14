#include <bits/stdc++.h>
using namespace std;

// better solution
// int f(vector<int> &arr, int k){  // T.C. = O(N)+O(N), S.C. = O(1)
//   int n=arr.size();
//   int zeros = 0, l=0, r=0;

//   int maxlen =0;
//   while(r<n){
// if(arr[r] == 0) zeros++;
// while(zeros > k){
// if(arr[l]==0) zeros--;
// l++;
// }
// if(zeros <= k){
//   int len = r-l+1;
//   maxlen = max(maxlen, len);
// }

// r++;
//   }
//   return maxlen;
// }

// most optimal solution
int f(vector<int> &arr, int k)
{ // T.C. = O(N), S.C. = O(1)
  int n = arr.size();
  int zeros = 0, l = 0, r = 0;

  int maxlen = 0;
  while (r < n)
  {
    if (arr[r] == 0)
      zeros++;
    if (zeros > k)
    {
      if (arr[l] == 0)
        zeros--;
      l++;
    }
    if (zeros <= k)
    {
      int len = r - l + 1;
      maxlen = max(maxlen, len);
    }
    r++;
  }
  return maxlen;
}