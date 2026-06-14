#include <bits/stdc++.h>
using namespace std;

// memoisation
int f(int ind, vector<int> &nums, vector<int> &dp)
{
  if (ind == 0)
    return nums[0];
  if (ind < 0)
    return 0;
  if (dp[ind] != -1)
    return dp[ind];

  int pick = nums[ind] + f(ind - 2, nums, dp);

  int NotPick = 0 + f(ind - 1, nums, dp);

  return dp[ind] = max(pick, NotPick);
}

int MaxNonAdjacentSum(vector<int> &nums)
{
  int n = nums.size();
  vector<int> dp(n, -1); // to memoize it.
  return f(n - 1, nums, dp);
}

// space optimisation

int MaxNonAdjacentSum(vector<int> &nums)
{
  int n = nums.size();
  int prev = nums[0];
  int prev2 = 0;

  for (int i = 1; i < n; i++)
  {
    int take = nums[i];
    if (i > 1)
      take += prev2;

    int NonTake = 0 + prev;

    int curi = max(take, NonTake);

    prev2 = prev;
    prev = curi;
  }

  return prev;
}