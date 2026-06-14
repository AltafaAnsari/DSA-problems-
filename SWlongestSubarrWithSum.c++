#include <bits/stdc++.h>
using namespace std;
// brute force solution
// int f(vector<int> &arr, int k)  // T.C. =O(N^2) S.C. = O(1)
// {
//   int n = arr.size();

//   int MaxLength = 0;

//   for (int i = 0; i < n; i++)
//   {
//     int sum = 0;
//     for (int j = i; j < n; j++)
//     {
//       sum += arr[j];
//       if (sum <= k)
//       {
//         MaxLength = max(MaxLength, j - i + 1);
//       }
//       else
//       {
//         break;
//       }
//     }
//   }
// }

// better solution(most commonly used)
// int f2(vector<int> &arr, int k, int l, int r, int maxLength, int sum){ // T.C.= O(N+N) S.C. = O(1)
//   int n= arr.size();
// while(r<n){
// sum += arr[r];
// while(sum > k){
//   sum -= arr[l];
//   l++;
// }
// if(sum <=k){
//   maxLength = max(maxLength, r-l+1);
// }
// r++;
// }
// return maxLength;
// }

// optimal solution
int f2(vector<int> &arr, int k, int l, int r, int maxLength, int sum)
{ // T.C.= O(N) S.C. = O(1)
  int n = arr.size();
  while (r < n)
  {
    sum += arr[r];
    while (sum > k)
    {
      sum -= arr[l];
      l++;
    }
    if (sum <= k)
    {
      maxLength = max(maxLength, r - l + 1);
    }
    r++;
  }
  return maxLength;
}

int main()
{
  vector<int> arr;
  int k;
  f2(arr, k, 0, 0, 0, 0);
  return 0;
}