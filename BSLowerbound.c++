#include <iostream>
#include<vector>
using namespace std;

int LB(int n, int target, vector<int>&arr){

int low = 0, high = n-1;

int ans = n-1;
while(low <= high){

int mid = (low + high)/2;

if(arr[mid] >= target){
    ans = mid;
    high = mid - 1;
}
else{
    low = mid + 1;
}

}
return ans;
}


int main(){
    int n, target;
    cin>>n>>target;
    
    vector<int> input(n);
    for(int i=0; i<n; i++){
        cin>>input[i];
    }

    //cout<<LB(n, target, input);

    // shortcut to find lower bound.
    int lb =  lower_bound(input.begin(), input.end(), target) - input.begin();
cout<<lb;
    return 0;
}