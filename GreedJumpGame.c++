#include<bits/stdc++.h>
using namespace std;

// Have to tell whether we can reach the end of the array or not
bool Sol(vector<int> &arr){ // T.C. = O(N), S.C. = O(1)
  int maxStep = 0;
  int n = arr.size();
  for(int i=0; i<n; i++){
    if(maxStep < i) return false;
    maxStep = max(maxStep, i+arr[i]);
  }
  return true;
}

int main(){
  vector<int> arr = {2, 3, 1, 0, 4};
  cout<<Sol(arr);
  return 0;
}
