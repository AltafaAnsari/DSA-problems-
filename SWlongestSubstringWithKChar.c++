#include <bits/stdc++.h>
using namespace std;

// brute force solution
// int f(string s, int k) // T.C.=O(N^2), S.C.=O(1)
// {
//     int maxlen = 0;
//   unordered_map<char, int> mpp;
//   int n = s.length();

//   for (int i = 0; i < n; i++)
//   {
//     mpp.clear();
//     for (int j = i; j < n; j++)
//     {
//       mpp[s[j]]++;

//       if (mpp.size() <= k)
//       {
//         maxlen = max(maxlen, j - i + 1);
//       }
//       else
//         break;
//     }
//   }
//   return maxlen;
// }

// better solution
int f(string s, int k)
{ // T.C.=O(2N), S.C.=O(256)
  int n = s.length();
  int l = 0, r = 0, maxlen = 0;
  unordered_map<char, int> mpp;

  while (r < n)
  {
    mpp[s[r]]++;

    if (mpp.size() > k)
    {
      while (mpp.size() > k)
      {
        mpp[s[l]]--;
        if (mpp[s[l]] == 0)
          mpp.erase(s[l]);
        l++;
      }
    }
    if (mpp.size() <= k)
    {
      maxlen = max(maxlen, r - l + 1);
    }
    r++;
  }
  return maxlen;
}

// optimal solution
int f(string s, int k)
{ // T.C.=O(N), S.C.=O(256)
  int n = s.length();
  int l = 0, r = 0, maxlen = 0;
  unordered_map<char, int> mpp;

  while (r < n)
  {
    mpp[s[r]]++;

    if (mpp.size() > k)
    {
      mpp[s[l]]--;
      if (mpp[s[l]] == 0)
        mpp.erase(s[l]);
      l++;
    }
    if (mpp.size() <= k)
    {
      maxlen = max(maxlen, r - l + 1);
    }
    r++;
  }
  return maxlen;
}