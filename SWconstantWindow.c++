#include <bits/stdc++.h>
using namespace std;
long f(int n, vector<int> &arr, int l, int r)
{
  long Msum = INT_MIN;
  long sum = 0;
  for (int i = l; i <= r; i++)
  {
    sum += arr[i];
  }

  while (r < n)
  {
    Msum = max(Msum, sum);
    sum -= arr[l];
    l++;
    r++;
    sum += arr[r];
  }
  return Msum;
}
int main()
{
  int n;
  cin >> n;
  vector<int> arr(n);
  int k;
  cin >> k;
  cout << f(n, arr, 0, k - 1);
  return 0;
}