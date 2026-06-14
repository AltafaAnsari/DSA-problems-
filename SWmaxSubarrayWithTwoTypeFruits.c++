#include <bits/stdc++.h>
using namespace std;

// Better approach
// int f(vector<int> &arr) // T.C.=O(2N), S.C.=O(2)
// {
//   int n = arr.size();
//   int l = 0, r = 0, maxlen = 0;
//   unordered_map<int, int> fruitsCount;

//   while (r < n)
//   {
//     fruitsCount[arr[r]]++;

//     if (fruitsCount.size() > 2)
//     {
//       while (fruitsCount.size() > 2)
//       {
//         fruitsCount[arr[l]]--;
//         if (fruitsCount[arr[l]] == 0)
//         {
//           fruitsCount.erase(arr[l]);
//         }
//         l++;
//       }
//     }

//     if (fruitsCount.size() <= 2)
//     {
//       maxlen = max(maxlen, r - l + 1);
//     }
//     r++;
//   }
// }

// optimal approach
int f(vector<int> &arr) // T.C.=O(N), S.C.=O(2)
{
  int n = arr.size();
  int l = 0, r = 0, maxlen = 0;
  unordered_map<int, int> fruitsCount;

  while (r < n)
  {
    fruitsCount[arr[r]]++;

    if (fruitsCount.size() > 2)
    {

      fruitsCount[arr[l]]--;
      if (fruitsCount[arr[l]] == 0)
      {
        fruitsCount.erase(arr[l]);
      }
      l++;
    }

    if (fruitsCount.size() <= 2)
    {
      maxlen = max(maxlen, r - l + 1);
    }
    r++;
  }
}