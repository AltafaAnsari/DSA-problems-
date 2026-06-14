#include<iostream>
#include<vector>
#include<climits>
using namespace std;

// find minimum, T.C. = O(log base 2 of n)/O(log2n)
int minimum(vector<int>&arr, int n){
   int low = 0, high = n-1;

int ans = INT_MAX;        // to use this we have to include <climits>

   while(low <= high){
    int mid = (low+high)/2;

// search space is already sorted
// then always arr[low] will be smaller, in that search space
if(arr[low] <= arr[high]){      // by adding this, our solution is more optimised now
    ans = min(ans, arr[low]);
    break;
}

if(arr[mid] <= ans) ans = arr[mid];


if(arr[low] <= arr[mid]){
    ans = min(ans, arr[low]);
low = mid + 1;
}
else{
    high = mid - 1;
    ans = min(ans, arr[mid]);
}
}
return ans;
}


int main(){
    int n;
    cin>>n;

    vector<int> input(n);

    for(int i=0; i<n; i++){
        cin>>input[i];
    }

    cout<<minimum(input, n);
    return 0;
}