#include <iostream>
#include<vector>
using namespace std;

// first occurence
int First(int n, int x, vector<int>&arr){
    int low=0, high=n-1, ans=-1;

    while(low <= high){
        int mid = (low + high)/2;

        if(arr[mid] == x) {
            ans = mid;
            high = mid -1 ;
        }
        else if(arr[mid] < x){
            low = mid + 1;
        }
        else{
            high = mid -1 ;
        }
    }

    return ans;
}

// last occurence
int Last(int n, int x, vector<int>&arr){
    int low=0, high=n-1, ans=-1;

    while(low <= high){
        int mid = (low + high)/2;

        if(arr[mid] == x) {
            ans = mid;
            low = mid + 1 ;
        }
        else if(arr[mid] < x){
            low = mid + 1;
        }
        else{
            high = mid -1 ;
        }
    }
    return ans;
}

pair<int, int> firstAndLast(vector<int>& arr, int n, int x){
    int f = First(n, x, arr);

    // important.... condition
    if (f == -1) return {-1, -1};
    int l = Last(n, x, arr);
    return {f, l};
}

int main(){
     int n, target;
    cin>>n>>target;
    
    vector<int> input(n);
    for(int i=0; i<n; i++){
        cin>>input[i];
    }

// We have to print the below line.
firstAndLast(input,  n, target);

    return 0;

}