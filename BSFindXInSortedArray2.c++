#include<iostream>
#include<vector>
using namespace std;

bool find(int n, vector<int>&arr, int x){  
    int low = 0, high = n-1;

    while(low <= high){
        int mid = (low+high)/2;


        if(arr[mid] == x) return true;
       
       if(arr[low] == arr[mid] && arr[mid] && arr[high]){
        low++;
        high--;
        continue;
       }
       
       // left is sorted
       if(arr[low] <= arr[mid]){
        if(x >= arr[low] && x <= arr[mid]) high = mid-1;
        else low = mid+1;
       }

       // right is sorted
       if(arr[high] >= arr[mid]){
        if(x <= arr[high] && x >= arr[mid]) low = mid+1;
        else high = mid-1;
       }
    }

    return -1;
}
int main(){
    int n, x;
    cin>>n>>x;

    vector<int> input(n);

    for(int i=0; i<n; i++){
        cin>>input[i];
    }

cout<<find(n, input, x);
    return 0;
}