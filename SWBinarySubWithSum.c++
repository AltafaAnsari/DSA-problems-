#include <bits/stdc++.h>
using namespace std;

int f(vector<int> &arr, int goal)
{
  int l = 0, r = 0, sum = 0, cnt = 0;
  int n = arr.size();

  while (r < n)
  {
    sum += arr[r];

    while (sum > goal)
    {
      sum -= arr[l];
      l++;
    }
    if (sum == goal)
      cnt = cnt + (r - l + 1);
    r++;
  }
  return cnt;
}

// for sum == goal, call f(arr, goal) - f(arr, g0al-1);

int main()
{
  return 0;
}