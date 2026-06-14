#include <bits/stdc++.h>
using namespace std;

long f(vector<int> &card, int k) // T.C. = O(2*k) S.C. = O(1)
{
  long sum = 0;
  int n = card.size();

  for (int i = 0; i < k; i++)
  {
    sum += card[i];
  }

  int l = k - 1, r = n - 1;
  int j = 0;
  long maxSum = INT_MIN;
  while (j < k)
  {
    sum -= card[l];
    l--;
    sum += card[r];
    r--;
    maxSum = max(maxSum, sum);
    j++;
  }

  return maxSum;
}