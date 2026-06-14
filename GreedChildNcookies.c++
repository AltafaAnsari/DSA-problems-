#include <bits/stdc++.h>
using namespace std;

int Sol(vector<int> &greed, vector<int> &cookies)
{
  sort(greed.begin(), greed.end());
  sort(cookies.begin(), cookies.end());
  int m = cookies.size();
  int l = 0, r = 0;
  while (l < m)
  {
    if (greed[r] <= cookies[l])
    {
      r++;
    }
    l++;
  }

  return r;
}

int main()
{

  vector<int> greed = {1, 5, 3, 3, 4};
  vector<int> cookies = {4, 2, 1, 2, 1, 3};

  Sol(greed, cookies);
  return 0;
}