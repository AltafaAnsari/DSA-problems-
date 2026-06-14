#include <bits/stdc++.h>
using namespace std;

int main()
{
  int arr[] = {3, 1, 2};
  int n = 3;

  for (int mask = 0; mask < (1 << n); mask++)
  {
    vector<int> subset;
    for (int i = 0; i < n; i++)
    {
      if (mask & (1 << i))
      {
        subset.push_back(arr[i]);
      }
    }

    if (subset.size() == 0)
      cout << "{}";
    else
    {
      for (int num : subset)
      {
        cout << num << " ";
      }
      cout << endl;
    }
  }
  return 0;
}