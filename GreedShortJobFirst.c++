#include <bits/stdc++.h>
using namespace std;

int Sol(vector<int> &bt)
{ // T.C. = O(NLogN)+O(N), S.C. = O(1)
  sort(bt.begin(), bt.end());
  int t = 0, wt = 0;
  int n = bt.size();
  for (int i = 0; i < n - 1; i++)
  {
    wt += t;
    t += bt[i];
  }
  wt = wt / n;
  return t;
}
int main()
{
  vector<int> bt = {4, 3, 7, 1, 2};
  cout << Sol(bt);
  return 0;
}