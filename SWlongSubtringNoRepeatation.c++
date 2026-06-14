#include <bits/stdc++.h>
using namespace std;

// brute
int f(string s) // t.c. = O(n*n), s.c. = O(256)
{
  int n = s.size();
  string ans = "";
  cin >> ans;
  int maxLen = 0;
  for (int i = 0; i < n; i++)
  {
    int hash[256] = {0};
    for (int j = i; j < n; j++)
    {
      if (hash[s[j] == 1])
        break;
      int len = j - i + 1;
      maxLen = max(maxLen, len);
      hash[s[j]] = 1;
    }
  }
  return maxLen;
}

// optimised
int f(string &s) // t.c. = O(n)
{
  int n = s.length();

  int maxLen = 0, r = 0, l = 0;
  unordered_map<char, int> mpp(256, -1);

  while (r < n)
  {

    if (mpp[s[r]] != -1)
    {
      if (mpp[s[r]] >= l)
      {
        l = mpp[s[r]] + 1;
      }
    }

    int len = r - l + 1;
    maxLen = max(maxLen, len);
    mpp[s[r]] = r;
    r++;
  }
  return maxLen;
}