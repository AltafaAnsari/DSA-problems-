#include<iostream>
#include<vector>
#include<climits>
using namespace std;

// find minimum, T.C. = O(log base 2 of n)/O(log2n)
int minimum(vector<int>&arr, int n){
   int low = 0, high = n-1;
int index = -1;
int ans = INT_MAX;        // to use this we have to include <climits>

   while(low <= high){
    int mid = (low+high)/2;

if(arr[low] <= arr[high]){      // by adding this, our solution is more optimised now
    index = low;
    ans = arr[low];
    break;
}

if(arr[mid] <= ans) ans = arr[mid];


if(arr[low] <= arr[mid]){
    index = low;
    ans =  arr[low];
low = mid + 1;
}
else{
    high = mid - 1;
    index = mid;
    ans = arr[mid];
}
}
return index;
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