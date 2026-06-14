#include<bits/stdc++.h>
#include<algorithm>

// have to find out max subarray sum, including empty subarray.

// optimal solution, kadane's algorithm.
long long maxSubarraySum(int arr[], int n){ // T.C. = O(N), S.C. = O(1)
    long long sum = 0, maxi = LONG_MIN;
    for(int i=0; i<n; i++){
        sum += arr[i];

        if(sum > maxi){
            maxi = sum;
        }
        if(sum < 0){
            sum = 0;
        }
    
    }
    return maxi;
}