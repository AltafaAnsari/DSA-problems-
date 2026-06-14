#include <bits/stdc++.h>
using namespace std;

bool Sol(vector<int> &bill)
{ // T.C. = O(M), S.C. = O(1)
  int m = bill.size();
  int five = 0, ten = 0, twenty = 0;
  for (int i = 0; i < m; i++)
  {
    if (bill[i] == 5)
      five++;
    else if (bill[i] == 10)
    {
      if (five >= 1)
      {
        ten++;
        five--;
      }
      else
        return false;
    }
    else
    {
      if (ten >= 1 && five >= 1)
      {
        twenty++;
        ten--;
        five--;
      }
      else if (five >= 3)
      {
        twenty++;
        five -= 3;
      }
      else
        return false;
    }
  }
  return true;
}
int main()
{
  vector<int> bills = {5, 5, 5, 10, 20};
  cout << Sol(bills);
  return 0;
}