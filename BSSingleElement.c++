#include<iostream>
#include<vector>
using namespace std;

int singleNonDuplicate(vector<int>&arr){     // T.C. = O(log base 2 n)
    int n = arr.size();
    if(n == 1) return arr[0];
    if(arr[0] != arr[1]) return arr[0];
    if(arr[n-1] != arr[n-2]) return arr[n-1];

    int low = 1, high = n-2;

    while(low <= high){
        int mid = (low + high)/2;

        if(arr[mid] != arr[mid + 1] && arr[mid] != arr[mid -1]) return arr[mid];
if((mid % 2 == 1 && arr[mid] == arr[mid - 1]) || mid % 2 == 0 && arr[mid] == arr[mid+1]){
    low = mid + 1;
}
else{
    high = mid - 1;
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

cout<<singleNonDuplicate(input);
    return 0;
}